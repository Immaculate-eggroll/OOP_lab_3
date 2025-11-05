#pragma once
#include <vector>
#include <iostream>

struct Point {
    double x{};
    double y{};
};

class Figure {
public:
    virtual ~Figure() = default;
    virtual Figure* clone() const = 0;
    virtual Point centroid() const = 0;
    virtual double area() const = 0;
    virtual void read(std::istream& in) = 0;
    virtual void write(std::ostream& out) const = 0;
    virtual bool equals(const Figure& other) const = 0;

    operator double() const { return area(); }

    friend std::ostream& operator<<(std::ostream& out, const Figure& f) {
        f.write(out);
        return out;
    }

    friend std::istream& operator>>(std::istream& in, Figure& f) {
        f.read(in);
        return in;
    }
};

