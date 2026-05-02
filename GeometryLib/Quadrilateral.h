#pragma once
#include "Shape.h"

class Quadrilateral : public Geometry::Shape
{
private:
	int a;
	int b;
	int c;
	int d;
	int A;
	int B;
	int C;
	int D;

public:
	GEOMETRYLIBRARY_API Quadrilateral(int set_a, int set_b, int set_c, int set_d, int set_A, int set_B, int set_C, int set_D, std::string setName = "Четырёхугольник");
	void print_info();

private:
	int get_a() const;
	int get_b() const;
	int get_c() const;
	int get_d() const;
	int get_A() const;
	int get_B() const;
	int get_C() const;
	int get_D() const;
};
