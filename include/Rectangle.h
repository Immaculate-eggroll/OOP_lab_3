#pragma once
#include "Figure.h"
#include <vector>

class Rectangle : public Figure {
public:
    Rectangle() = default;
    Rectangle(const Rectangle&) = default;
    Rectangle(Rectangle&&) noexcept = default;
    Rectangle& operator=(const Rectangle&) = default;
    Rectangle& operator=(Rectangle&&) noexcept = default;

    Figure* clone() const override { return new Rectangle(*this); }
    Point centroid() const override;
    double area() const override;
    void read(std::istream& in) override;
    void write(std::ostream& out) const override;
    bool equals(const Figure& other) const override;

private:
    std::vector<Point> verts{4};
};

