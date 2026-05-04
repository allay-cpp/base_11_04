#include <iostream>
#include <cstdlib>

#include "Shape.h"
#include "Triangle.h"
#include "Right_angled_tri.h"
#include "Isosceles_tri.h"
#include "Equilateral_tri.h"
#include "Quadrilateral.h"
#include "Rectangle.h"
#include "Parallelogram.h"
#include "Square.h"
#include "Rhomb.h"

static void print_info(Shape* shape)
{
	shape->print_info();
}

int main(int argc, char** argv)
{
	Triangle shape1(10, 20, 30, 50, 60, 70);
	print_info(&shape1);

	Right_angled_tri shape2(10, 20, 30, 50, 60);
	print_info(&shape2);

	Isosceles_tri shape3(10, 20, 50, 60);
	print_info(&shape3);

	Equilateral_tri shape4(30);
	print_info(&shape4);

	Quadrilateral shape5(10, 20, 30, 40, 50, 60, 70, 80);
	print_info(&shape5);

	Rectangle shape6(10, 20);
	print_info(&shape6);

	Square shape7(20);
	print_info(&shape7);

	Parallelogram shape8(20, 30, 30, 40);
	print_info(&shape8);

	Rhomb shape9(30, 30, 40);
	print_info(&shape9);

	system("pause");

	return 0;
}