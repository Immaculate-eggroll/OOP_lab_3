#include "Rectangle.h"
#include "PolygonUtils.h"
#include <iostream>
#include <cmath>

Point Rectangle::centroid() const { return geom::polygonCentroid(verts); }
double Rectangle::area() const { return geom::polygonArea(verts); }

void Rectangle::read(std::istream& in) {
    for (int i = 0; i < 4; ++i) in >> verts[i].x >> verts[i].y;
}

void Rectangle::write(std::ostream& out) const {
    out << "Rectangle: ";
    for (auto& v : verts) out << "(" << v.x << "," << v.y << ") ";
}

bool Rectangle::equals(const Figure& other) const {
    const Rectangle* o = dynamic_cast<const Rectangle*>(&other);
    if (!o) return false;
    for (size_t i = 0; i < verts.size(); ++i)
        if (std::abs(verts[i].x - o->verts[i].x) > 1e-9 ||
            std::abs(verts[i].y - o->verts[i].y) > 1e-9)
            return false;
    return true;
}

