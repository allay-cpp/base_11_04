#include "pch.h"
#include "Shape.h"
namespace Geometry {

	Shape::Shape(std::string setName = "Фигура") : name(setName) {}

	void Shape::print_info() { std::cout << get_name() << ": " << '\n'; }

	Shape::~Shape() = default;

	std::string Shape::get_name() const { return name; }
}