#include <iostream>
#include<string>
#include"Figure.h"
#include"Exceptions.h"


Figure::Figure(const std::string& figure, int side):__figure(figure), __side(side) 
{
	if (__side == 0) throw Exception ("the sides should be positive", "Figure");
}
	
std::string Figure::get_name() const
{
	return __figure;
}
void Figure::print_side() const {};
void Figure::print_angle() const {};
void Figure::print_info( ) const 
{
	std::cout << get_name() << " (";
	print_side();
	std::cout << "; ";
	print_angle();
	std::cout << ") ";
	std::cout << "Generated" << std::endl;
	std::cout << std::endl;
	
}
	
