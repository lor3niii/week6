#include "Shape.h"
#include "Circle.h"
#include "Quadrilateral.h"
#include "Rectangle.h"
#include "Parallelogram.h"
#include "Pentagon.h"
#include "Hexagon.h"
#include "ShapeException.h"
#include "InputException.h"
#include <string>
#include <iostream>

int main()
{
	std::string nam, col;
	double rad = 0, ang = 0, ang2 = 180, pentaSide = 0, hexaSide = 0;
	int height = 0, width = 0;

	Circle circ(col, nam, rad);
	Quadrilateral quad(nam, col, width, height);
	rectangle rec(nam, col, width, height);
	Parallelogram para(nam, col, width, height, ang, ang2);
	Pentagon penta(nam, col, pentaSide);
	Hexagon hexa(nam, col, hexaSide);

	Shape* ptrcirc = &circ;
	Shape* ptrquad = &quad;
	Shape* ptrrec = &rec;
	Shape* ptrpara = &para;
	Shape* ptrpenta = &penta;
	Shape* ptrhexa = &hexa;

	std::cout << "Enter information for your objects" << std::endl;
	const char circle = 'c', quadrilateral = 'q', rectangle = 'r', parallelogram = 'p';
	char shapetype;
	char x = 'y';

	while (x != 'x') {
		std::cout << "which shape would you like to work with?.. \nc=circle, q = quadrilateral, r = rectangle, p = parallelogram, h=hexagon, t=pentagon" << std::endl;
		std::cin >> shapetype;

		if (std::cin.peek() != '\n') {
			std::cin.ignore(10000, '\n');
			std::cout << "Warning - Don't try to build more than one shape at once" << std::endl;
			continue;
		}

		try
		{
			switch (shapetype) {
			case 'c':
				std::cout << "enter color, name,  rad for circle" << std::endl;
				std::cin >> col >> nam >> rad;

				if (std::cin.fail()) {
					std::cin.clear();
					std::cin.ignore(10000, '\n');
					throw InputException();
				}

				circ.setColor(col);
				circ.setName(nam);
				circ.setRad(rad);
				ptrcirc->draw();
				break;

			case 'q':
				std::cout << "enter name, color, height, width" << std::endl;
				std::cin >> nam >> col >> height >> width;

				if (std::cin.fail()) {
					std::cin.clear();
					std::cin.ignore(10000, '\n');
					throw InputException();
				}

				quad.setName(nam);
				quad.setColor(col);
				quad.setHeight(height);
				quad.setWidth(width);
				ptrquad->draw();
				break;

			case 'r':
				std::cout << "enter name, color, height, width" << std::endl;
				std::cin >> nam >> col >> height >> width;

				if (std::cin.fail()) {
					std::cin.clear();
					std::cin.ignore(10000, '\n');
					throw InputException();
				}

				rec.setName(nam);
				rec.setColor(col);
				rec.setHeight(height);
				rec.setWidth(width);
				ptrrec->draw();
				break;

			case 'p':
				std::cout << "enter name, color, height, width, 2 angles" << std::endl;
				std::cin >> nam >> col >> height >> width >> ang >> ang2;

				if (std::cin.fail()) {
					std::cin.clear();
					std::cin.ignore(10000, '\n');
					throw InputException();
				}

				para.setName(nam);
				para.setColor(col);
				para.setHeight(height);
				para.setWidth(width);
				para.setAngle(ang, ang2);
				ptrpara->draw();
				break;

			case 't':
				std::cout << "enter name, color, side for pentagon" << std::endl;
				std::cin >> nam >> col >> pentaSide;

				if (std::cin.fail()) {
					std::cin.clear();
					std::cin.ignore(10000, '\n');
					throw InputException();
				}

				penta.setName(nam);
				penta.setColor(col);
				penta.setSide(pentaSide);
				ptrpenta->draw();
				break;

			case 'h':
				std::cout << "enter name, color, side for hexagon" << std::endl;
				std::cin >> nam >> col >> hexaSide;

				if (std::cin.fail()) {
					std::cin.clear();
					std::cin.ignore(10000, '\n');
					throw InputException();
				}

				hexa.setName(nam);
				hexa.setColor(col);
				hexa.setSide(hexaSide);
				ptrhexa->draw();
				break;

			default:
				std::cout << "you have entered an invalid letter, please re-enter" << std::endl;
				break;
			}

			std::cout << "would you like to add more object press any key if not press x" << std::endl;
			std::cin.ignore();
			std::cin >> x;
		}
		catch (const InputException& e)
		{
			std::cout << e.what() << std::endl;
			std::cin.clear();
			std::cin.ignore(10000, '\n');
		}
		catch (const ShapeException& e)
		{
			std::cout << e.what() << std::endl;
		}
		catch (const std::exception& e)
		{
			std::cout << e.what() << std::endl;
		}
		catch (...)
		{
			std::cout << "caught a bad exception. continuing as usual\n";
		}
	}

	system("pause");
	return 0;
}