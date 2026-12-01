#include "Circle.h"
#include <numbers>
#include <stdexcept>

Circle::Circle(double radius):radius_(radius) {
	if (radius <= 0) throw std::invalid_argument("Not positive radius!!!");
}

double Circle::area() const{
	return std::numbers::pi * radius_ *radius_;
}