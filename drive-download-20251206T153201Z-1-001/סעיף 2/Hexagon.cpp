#include "Hexagon.h"
#include "MathUtils.h"
#include <iostream>

Hexagon::Hexagon(std::string nam, std::string col, double side) : Shape(nam, col)
{
    setSide(side);
}

void Hexagon::draw()
{
    std::cout << getName() << std::endl << getColor() << std::endl
        << "Side: " << side << std::endl
        << "Area: " << CalArea() << std::endl;
}

double Hexagon::CalArea()
{
    return MathUtils::CalHexagonArea(side);
}

void Hexagon::setSide(double s)
{
    side = s;
}

double Hexagon::getSide()
{
    return side;
}