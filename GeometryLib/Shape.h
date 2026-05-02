#pragma once
#include <string>
#include <iostream>
#ifdef GEOMETRYLIBRARY_EXPORTS
#define GEOMETRYLIBRARY_API __declspec(dllexport)
#else
#define GEOMETRYLIBRARY_API __declspec(dllimport)
#endif
namespace Geometry
{
	class Shape
	{
	private:
		std::string name;
	public:
		GEOMETRYLIBRARY_API Shape(std::string setName);

		GEOMETRYLIBRARY_API virtual void print_info();

		GEOMETRYLIBRARY_API virtual ~Shape();

	protected:
		std::string get_name() const;
	};
}