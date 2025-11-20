#include <iostream>
#include<string>
#include"Figure.h"
#include "Exceptions.h"
#include"Quadrilateral.h"


Quadrilateral::Quadrilateral(double side_a, double side_b, double side_c, double side_d,
		double angle_A, double angle_B, double angle_C, double angle_D) :
		Figure("Quadrilateral", 4),
		__side_a(side_a), __side_b(side_b), __side_c(side_c), __side_d(side_d),
		__angle_A(angle_A), __angle_B(angle_B), __angle_C(angle_C), __angle_D(angle_D) {}

void Quadrilateral::Validate() const
{
	if ((__side_a <= 0) || (__side_b <= 0) || (__side_c <= 0) || (__side_d <= 0))
	{
		std::cout << __FUNCTION__ << std::endl;
		throw Exception("the sides should be positive", "Quadrilateral");
	}
	double sum_angle = __angle_A + __angle_B + __angle_C + __angle_D;
	if ((std::abs(sum_angle - 360.0) > 1e-6) && (sum_angle != 360))
	{
		std::cout << __FUNCTION__ << std::endl;
		throw Exception("Sum of the angles is not equal to 360", "Quadrilateral");
	}
}

double Quadrilateral::get_side_a() const { return __side_a; }
double Quadrilateral::get_side_b() const { return __side_b; }
double Quadrilateral::get_side_c() const { return __side_c; }
double Quadrilateral::get_side_d() const { return __side_d; }

double Quadrilateral::get_angle_A() const { return __angle_A; }
double Quadrilateral::get_angle_B() const { return __angle_B; }
double Quadrilateral::get_angle_C() const { return __angle_C; }
double Quadrilateral::get_angle_D() const { return __angle_D; }

void Quadrilateral::print_side() const 
{
	std::cout << "Side: " << __side_a << ", " << __side_b << ", " << __side_c << ", " << __side_d;
}
void Quadrilateral::print_angle() const 
{
	std::cout << "Angle: " << __angle_A << ", " << __angle_B << ", " << __angle_C << ", " << __angle_D;
}
Parallelogram::Parallelogram(double side_a, double side_b, double angle_A, double angle_B) :
	Quadrilateral(side_a, side_b, side_a, side_b, angle_A, angle_B, angle_A, angle_B)
{
	__figure = "Parallelogram";
	
}
void Parallelogram::Validate() const{
	if (std::abs((get_angle_A() + get_angle_B()) - 180) > 1e-6)
	{
		std::cout << __FUNCTION__ << std::endl;
		throw Exception("Sum of angles A and B is not equal to 180", "Parallelogram");
	}
}
Rectangle::Rectangle(double side_a, double side_b)
	: Parallelogram(side_a, side_b, 90.0, 90.0)
{
	__figure = "Rectangle";
}
Rhombus::Rhombus(double side, double angle_A, double angle_B)
	: Parallelogram(side, side, angle_A, angle_B)
{
	__figure = "Rhombus";
		
	if (std::abs((get_angle_A() + get_angle_B()) - 180) > 1e-6)
	{
		std::cout << __func__ << std::endl;
		throw Exception("Sum of angles  A and B is not equal to 180", "Rhombus");
	}
}

Square::Square(double side) : Rectangle(side, side)
{
	__figure = "Square";
}
