#include "Pentagon.h"
#include "MathUtils.h"
#include <iostream>

Pentagon::Pentagon(std::string nam, std::string col, double side) : Shape(nam, col)
{
    setSide(side);
}

void Pentagon::draw()
{
    std::cout << getName() << std::endl << getColor() << std::endl
        << "Side: " << side << std::endl
        << "Area: " << CalArea() << std::endl;
}

double Pentagon::CalArea()
{
    return MathUtils::CalPentagonArea(side);
}

void Pentagon::setSide(double s)
{
    side = s;
}

double Pentagon::getSide()
{
    return side;
}