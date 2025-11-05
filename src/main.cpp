#include <iostream>
#include "Rectangle.h"
#include "Trapezoid.h"
#include "Rhombus.h"
#include "FigureArray.h"

int main() {
    FigureArray arr;
    std::cout << "Введите количество фигур: ";
    int n;
    if (!(std::cin >> n)) return 0;
    std::cout << "Формат: тип(1=Rect,2=Trap,3=Rhombus) и 4 точки (x y)\n";

    for (int i = 0; i < n; ++i) {
        int t;
        std::cin >> t;
        if (t == 1) {
            Rectangle r;
            std::cin >> r;
            arr.add(r);
        } else if (t == 2) {
            Trapezoid tr;
            std::cin >> tr;
            arr.add(tr);
        } else if (t == 3) {
            Rhombus rh;
            std::cin >> rh;
            arr.add(rh);
        } else {
            std::cout << "Неизвестный тип\n";
            double x, y;
            for (int j = 0; j < 4; ++j) std::cin >> x >> y;
        }
    }

    std::cout << "\nСодержимое массива:\n";
    arr.printAll(std::cout);
    std::cout << "Общая площадь: " << arr.totalArea() << "\n";

    std::cout << "Введите индекс для удаления (-1 если не нужно): ";
    int idx;
    std::cin >> idx;
    if (idx >= 0) {
        try {
            arr.removeAt((size_t)idx);
            std::cout << "\nПосле удаления:\n";
            arr.printAll(std::cout);
            std::cout << "Общая площадь: " << arr.totalArea() << "\n";
        } catch (const std::exception& e) {
            std::cout << "Ошибка: " << e.what() << "\n";
        }
    }

    return 0;
}
