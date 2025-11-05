#include "Trapezoid.h"
#include "PolygonUtils.h"
#include <iostream>
#include <cmath>

Point Trapezoid::centroid() const { return geom::polygonCentroid(verts); }
double Trapezoid::area() const { return geom::polygonArea(verts); }

void Trapezoid::read(std::istream& in) {
    for (int i = 0; i < 4; ++i) in >> verts[i].x >> verts[i].y;
}

void Trapezoid::write(std::ostream& out) const {
    out << "Trapezoid: ";
    for (auto& v : verts) out << "(" << v.x << "," << v.y << ") ";
}

bool Trapezoid::equals(const Figure& other) const {
    const Trapezoid* o = dynamic_cast<const Trapezoid*>(&other);
    if (!o) return false;
    for (size_t i = 0; i < verts.size(); ++i)
        if (std::abs(verts[i].x - o->verts[i].x) > 1e-9 ||
            std::abs(verts[i].y - o->verts[i].y) > 1e-9)
            return false;
    return true;
}
