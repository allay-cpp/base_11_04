#include "pch.h"
#include "Triangle.h"

Triangle::Triangle(int set_a, int set_b, int set_c, int set_A, int set_B, int set_C, std::string setName) : Geometry::Shape::Shape(setName), a(set_a), b(set_b), c(set_c), A(set_A), B(set_B), C(set_C) {}

void Triangle::print_info()
{
	Geometry::Shape::print_info();
	std::cout << "Стороны: a=" << a << " b=" << b << " c=" << c << '\n';
	std::cout << "Углы: A=" << A << " B=" << B << " C=" << C << '\n';
	std::cout << std::endl;
}
int Triangle::get_a() const { return a; }
int Triangle::get_b() const { return b; }
int Triangle::get_c() const { return c; }
int Triangle::get_A() const { return A; }
int Triangle::get_B() const { return B; }
int Triangle::get_C() const { return C; }