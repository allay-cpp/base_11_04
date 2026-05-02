#pragma once
#include "Quadrilateral.h"

class Rectangle : public Quadrilateral
{
public:
	GEOMETRYLIBRARY_API Rectangle(int set_a, int set_b, std::string setName = "Прямоугольник");
};
