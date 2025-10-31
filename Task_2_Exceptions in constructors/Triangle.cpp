#include <iostream>
#include<string>
#include"Figure.h"
#include "Exceptions.h"
#include "Triangle.h"
Triangle::Triangle(double side_a, double side_b, double side_c,
	double angle_A, double angle_B, double angle_C) :
	Figure("Triangle", 3),
	__side_a(side_a), __side_b(side_b), __side_c(side_c),
	__angle_A(angle_A), __angle_B(angle_B), __angle_C(angle_C) {}

void Triangle::Validate() const
{
	if ((__side_a <= 0) || (__side_b <= 0) || (__side_c <= 0))
	{
		std::cout << __FUNCTION__ << std::endl;
		throw Exception("the sides should be positive", "Triangle");
	}
	double sum_angle = __angle_A + __angle_B + __angle_C;
	if ((std::abs(sum_angle - 180.0) > 1e-6) && (sum_angle != 180))
	{
		std::cout << __FUNCTION__ << std::endl;
		throw Exception("Sum of the angles is not equal to 180", "Triangle");
	}
};


double Triangle::get_side_a() const { return __side_a; }
double Triangle::get_side_b() const { return __side_b; }
double Triangle::get_side_c() const { return __side_c; }
double Triangle::get_angle_A() const { return __angle_A; }
double Triangle::get_angle_B() const { return __angle_B; }
double Triangle::get_angle_C() const { return __angle_C; }

void Triangle::print_side() const 
{
	std::cout << "Side: " << __side_a << ", " << __side_b << ", " << __side_c;
}
void Triangle::print_angle() const
{
	std::cout << "Angle: " << __angle_A << ", " << __angle_B << ", " << __angle_C;
}
RightTriangle :: RightTriangle(double side_a, double side_b, double side_c, double angle_A, double angle_B) :
	Triangle(side_a, side_b, side_c, angle_A, angle_B, 90.0)
{
	__figure = "Right Triangle";
		
	if (std::abs((get_angle_A() + get_angle_B()) - 90.0) > 1e-6) 
	{
		std::cout << __func__ << std::endl;
		throw Exception("Sum of angles A and B must be equal to 90", "RightTriangle");
	}
}
IsoscelesTriangle ::IsoscelesTriangle(double side_a, double side_b, double angle_A, double angle_B) :
	Triangle(side_a, side_b, side_a, angle_A, angle_B, angle_A)
{
	__figure = "Isosceles Triangle";

		
	bool sides_equal = std::abs(get_side_a() - get_side_c()) < 1e-6;
	bool angles_equal = std::abs(get_angle_A() - get_angle_C()) < 1e-6;

	if (!sides_equal || !angles_equal) {
		std::cout << __func__ << std::endl;
		throw Exception("Sides a and c or angles A and C are not equal for isosceles triangle", "IsoscelesTriangle");
	}

}
EquilateralTriangle::EquilateralTriangle(double side)
	: Triangle(side, side, side, 60.0, 60.0, 60.0)
{
	__figure = "Equilateral Triangle";

	bool sides_equal = (std::abs(get_side_a() - get_side_b()) < 1e-6)
		&& (std::abs(get_side_b() - get_side_c()) < 1e-6);
	bool angles_equal = (std::abs(get_angle_A() - 60.0) < 1e-6)
		&& (std::abs(get_angle_B() - 60.0) < 1e-6)
		&& (std::abs(get_angle_C() - 60.0) < 1e-6);

	if (!sides_equal || !angles_equal) {
		std::cout << __func__ << std::endl;
		throw Exception("All sides and angles must be equal for equilateral triangle","EquilateralTriangle");
	}
}
