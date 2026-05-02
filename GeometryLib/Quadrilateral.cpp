#include "pch.h"
#include "Quadrilateral.h"

Quadrilateral::Quadrilateral(int set_a, int set_b, int set_c, int set_d, int set_A, int set_B, int set_C, int set_D, std::string setName) : Geometry::Shape::Shape(setName), a(set_a), b(set_b), c(set_c), d(set_d), A(set_A), B(set_B), C(set_C), D(set_D) {}

void Quadrilateral::print_info()
{
	Geometry::Shape::print_info();
	std::cout << "Стороны: a=" << get_a() << " b=" << get_b() << " c=" << get_c() << " d=" << get_d() << '\n';
	std::cout << "Углы: A=" << get_A() << " B=" << get_B() << " C=" << get_C() << " D=" << get_D() << '\n';
	std::cout << std::endl;
}

int Quadrilateral::get_a() const { return a; }
int Quadrilateral::get_b() const { return b; }
int Quadrilateral::get_c() const { return c; }
int Quadrilateral::get_d() const { return d; }
int Quadrilateral::get_A() const { return A; }
int Quadrilateral::get_B() const { return B; }
int Quadrilateral::get_C() const { return C; }
int Quadrilateral::get_D() const { return D; }
