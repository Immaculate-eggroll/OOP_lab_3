#include "FigureArray.h"
#include <stdexcept>

FigureArray::~FigureArray() {
    for (auto p : items) delete p;
}

void FigureArray::add(const Figure& f) {
    items.push_back(f.clone());
}

void FigureArray::removeAt(size_t idx) {
    if (idx >= items.size()) throw std::out_of_range("Invalid index");
    delete items[idx];
    items.erase(items.begin() + idx);
}

double FigureArray::totalArea() const {
    double s = 0;
    for (auto p : items) s += p->area();
    return s;
}

void FigureArray::printAll(std::ostream& out) const {
    for (size_t i = 0; i < items.size(); ++i) {
        out << "[" << i << "] " << *items[i];
        Point c = items[i]->centroid();
        out << " Centroid=(" << c.x << "," << c.y << ") Area=" << items[i]->area() << "\n";
    }
}

FigureArray::FigureArray(const FigureArray& other) {
    for (auto p : other.items) items.push_back(p->clone());
}

FigureArray& FigureArray::operator=(const FigureArray& other) {
    if (this == &other) return *this;
    for (auto p : items) delete p;
    items.clear();
    for (auto p : other.items) items.push_back(p->clone());
    return *this;
}

Figure* FigureArray::get(size_t idx) const {
    if (idx >= items.size()) throw std::out_of_range("Invalid index");
    return items[idx];
}
