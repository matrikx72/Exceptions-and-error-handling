#include <iostream>
#include<string>
#include"Figure.h"
#include "Triangle.h"
#include"Quadrilateral.h"
#include "Exceptions.h"


int main()
<<<<<<< HEAD
{	
=======
{
>>>>>>> cc18d5a161c1ff96dc119c030a2458e4561b04dd
	Triangle* tr = nullptr;
	try 
	{
		tr = new Triangle (3, 0, 5, 35, 55, 90);
		tr->Validate();
		
	}
	catch (const Exception& err)
	{
		std::cout << "Error creating the shape. (" << err.getClassName() << ") Reason: " << err.what() << std::endl;
		delete tr;
		tr = nullptr;
	}

	RightTriangle* rt = nullptr;
	try
	{
		rt = new RightTriangle(3, 4, 5, 35, 60);
		rt->Validate();
		
	}
	catch (const Exception& err) 
	{
		std::cout << "Error creating the shape. (" << err.getClassName() << ") Reason: " << err.what() << std::endl;
		delete rt;
		rt = nullptr;
	}

	IsoscelesTriangle* it = nullptr;
	try 
	{
		it = new IsoscelesTriangle(5, 7, 50, 80);
		it->Validate();
		
	}
	catch (const Exception& err) 
	{
		std::cout << "Error creating the shape. (" << err.getClassName() << ") Reason: " << err.what() << std::endl;
		delete it;
		it = nullptr;
	}

	EquilateralTriangle* et = nullptr;
	try 
	{
		et = new EquilateralTriangle(8);
		et->Validate();
		
	}
	catch (const Exception& err) 
	{
		std::cout << "Error creating the shape. (" << err.getClassName() << ") Reason: " << err.what() << std::endl;
		delete et;
		et = nullptr;
	}

	Quadrilateral* qu = nullptr;
	try
	{
		qu = new Quadrilateral(4, 4, 4, 4, 78, 102, 120, 72);
		qu->Validate();
	}
	catch (const Exception& err) 
	{
		std::cout << "Error creating the shape. (" << err.getClassName() << ") Reason: " << err.what() << std::endl;
		delete qu;
		qu = nullptr;
	}

	Rectangle* rect = nullptr;
	try
	{
		rect = new Rectangle(4, 8);
		rect->Validate();
		
	}
	catch (const Exception& err) 
	{
		std::cout << "Error creating the shape. (" << err.getClassName() << ") Reason: " << err.what() << std::endl;
		delete rect;
		rect = nullptr;
	}

	Square* sq = nullptr;
	try
	{
		sq = new Square(5);
		sq->Validate();
		
	}
	catch (const Exception& err) 
	{
		std::cout << "Error creating the shape. (" << err.getClassName() << ") Reason: " << err.what() << std::endl;
		delete sq;
		sq = nullptr;
	}

	Parallelogram* para = nullptr;
	try
	{		
		para = new Parallelogram(6, 10, 70, 120);
		para->Validate();
	}
	catch (const Exception& err) 
	{
		std::cout << "Error creating the shape. (" << err.getClassName() << ") Reason: " << err.what() << std::endl;
		delete para;
		para = nullptr;
	}

	Rhombus* rh = nullptr;;
	try
	{
		rh = new Rhombus(7, 60, 110);
		rh->Validate();
		
	}
<<<<<<< HEAD
	catch (const Exception& err) {
		std::cout << "Error creating the shape. (" << err.getClassName() << ") Reason: " << err.what() << std::endl;
=======
	catch (const Exception& err) 
	{
		std::cerr << "Error creating the shape. (" << err.getClassName() << ") Reason: " << err.what() << std::endl;
>>>>>>> cc18d5a161c1ff96dc119c030a2458e4561b04dd
		delete rh;
		rh = nullptr;
	}

	Figure* figures[] = { tr, rt, it, et, qu, rect, sq, para, rh };
	for (Figure* figure : figures) 
	{
		if (figure) 
		{
			figure->print_info();
		}
	}
	
	delete tr;
	delete rt; 
	delete it; 
	delete et; 
	delete qu; 
	delete rect; 
	delete sq; 
	delete para; 
	delete rh;
	
	return EXIT_SUCCESS;
}
