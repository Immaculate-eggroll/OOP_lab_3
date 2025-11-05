#pragma once
#include "Figure.h"
#include <vector>

class FigureArray {
public:
    FigureArray() = default;
    ~FigureArray();
    FigureArray(const FigureArray& other);
    FigureArray& operator=(const FigureArray& other);
    FigureArray(FigureArray&&) noexcept = default;
    FigureArray& operator=(FigureArray&&) noexcept = default;

    void add(const Figure& f);
    void removeAt(size_t idx);
    double totalArea() const;
    void printAll(std::ostream& out) const;
    size_t size() const { return items.size(); }
    Figure* get(size_t idx) const;

private:
    std::vector<Figure*> items;
};
