#pragma once
#include "Figure.h"
#include <vector>

class Rhombus : public Figure {
public:
    Rhombus() = default;
    Rhombus(const Rhombus&) = default;
    Rhombus(Rhombus&&) noexcept = default;
    Rhombus& operator=(const Rhombus&) = default;
    Rhombus& operator=(Rhombus&&) noexcept = default;

    Figure* clone() const override { return new Rhombus(*this); }
    Point centroid() const override;
    double area() const override;
    void read(std::istream& in) override;
    void write(std::ostream& out) const override;
    bool equals(const Figure& other) const override;

private:
    std::vector<Point> verts{4};
};

