#include "gtest/gtest.h"
#include "Rectangle.h"
#include "FigureArray.h"
#include <sstream>

TEST(RectangleTest, AreaAndCentroid) {
    Rectangle r;
    std::istringstream in("0 0 4 0 4 2 0 2");
    in >> r;
    EXPECT_NEAR(r.area(), 8.0, 1e-9);
    Point c = r.centroid();
    EXPECT_NEAR(c.x, 2.0, 1e-9);
    EXPECT_NEAR(c.y, 1.0, 1e-9);
}

TEST(FigureArrayTest, AddRemoveTotalArea) {
    Rectangle r;
    std::istringstream in("0 0 4 0 4 2 0 2");
    in >> r;
    FigureArray arr;
    arr.add(r);
    EXPECT_NEAR(arr.totalArea(), 8.0, 1e-9);
    arr.removeAt(0);
    EXPECT_NEAR(arr.totalArea(), 0.0, 1e-9);
}
