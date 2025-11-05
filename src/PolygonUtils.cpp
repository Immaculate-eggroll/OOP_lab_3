#include "PolygonUtils.h"
#include <cmath>

namespace geom {
    double polygonArea(const std::vector<Point>& pts) {
        double area = 0;
        size_t n = pts.size();
        for (size_t i = 0; i < n; ++i) {
            size_t j = (i + 1) % n;
            area += pts[i].x * pts[j].y - pts[j].x * pts[i].y;
        }
        return std::abs(area) / 2.0;
    }

    Point polygonCentroid(const std::vector<Point>& pts) {
        double cx = 0, cy = 0, A = 0;
        size_t n = pts.size();
        for (size_t i = 0; i < n; ++i) {
            size_t j = (i + 1) % n;
            double cross = pts[i].x * pts[j].y - pts[j].x * pts[i].y;
            cx += (pts[i].x + pts[j].x) * cross;
            cy += (pts[i].y + pts[j].y) * cross;
            A += cross;
        }
        A *= 0.5;
        if (A == 0) return {0, 0};
        cx /= (6 * A);
        cy /= (6 * A);
        return {cx, cy};
    }
}

