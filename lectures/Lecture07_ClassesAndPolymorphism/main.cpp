#include <iostream>
#include <vector>
#include "Shape.h"
#include "Circle.h"
#include "Rectangle.h"

void printAreas(const std::vector<Shape*>& shapes) {
    for (const auto& shape : shapes) {
        std::cout << shape->area() << std::endl;
    }
}

int main() {
    Circle c{ 2.0 };
    Rectangle r{ 3.0, 4.0 };

    std::vector<Shape*> shapes{ &c, &r };//指针类型，所以后面调用使用->

    printAreas(shapes);
}