#pragma once
#include "Figure.h"

namespace geom {
    double polygonArea(const std::vector<Point>& pts);
    Point polygonCentroid(const std::vector<Point>& pts);
}
