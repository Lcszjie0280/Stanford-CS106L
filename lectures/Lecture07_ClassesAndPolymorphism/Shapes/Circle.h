#pragma once
#include "Shape.h"
class Circle : public Shape
{
private:
	double radius_;
public:
	explicit Circle(double radius);
	virtual double area() const override;
};

