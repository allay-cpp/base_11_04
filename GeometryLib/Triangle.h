#pragma once
#include"Shape.h"


class Triangle : public Geometry::Shape
{
private:
	int a;
	int b;
	int c;
	int A;
	int B;
	int C;

public:
	GEOMETRYLIBRARY_API Triangle(int set_a, int set_b, int set_c, int set_A, int set_B, int set_C, std::string setName = "Треугольник");

	GEOMETRYLIBRARY_API void print_info();

protected:
	int get_a() const;
	int get_b() const;
	int get_c() const;
	int get_A() const;
	int get_B() const;
	int get_C() const;
};
#pragma once
