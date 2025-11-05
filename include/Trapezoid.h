#pragma once
#include "Figure.h"
#include <vector>

class Trapezoid : public Figure {
public:
    Trapezoid() = default;
    Trapezoid(const Trapezoid&) = default;
    Trapezoid(Trapezoid&&) noexcept = default;
    Trapezoid& operator=(const Trapezoid&) = default;
    Trapezoid& operator=(Trapezoid&&) noexcept = default;

    Figure* clone() const override { return new Trapezoid(*this); }
    Point centroid() const override;
    double area() const override;
    void read(std::istream& in) override;
    void write(std::ostream& out) const override;
    bool equals(const Figure& other) const override;

private:
    std::vector<Point> verts{4};
};

