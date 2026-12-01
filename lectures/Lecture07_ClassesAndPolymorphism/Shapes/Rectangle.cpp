#include "Rectangle.h"
#include <stdexcept>

Rectangle::Rectangle(double width, double height) :width_(width),height_(height) {
	if (width <= 0 || height <= 0) throw std::invalid_argument("Not valid width and height");
}

double Rectangle::area()const {
	return width_ * height_;
}