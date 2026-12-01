#pragma once
#include "Shape.h"
class Rectangle : public Shape
{
private:
	double width_;
	double height_;

public:
	explicit Rectangle(double width, double height);
	virtual double area() const override;
};

