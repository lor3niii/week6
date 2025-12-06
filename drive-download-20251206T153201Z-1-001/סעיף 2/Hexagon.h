#pragma once
#include "Shape.h"

class Hexagon : public Shape
{
public:
    Hexagon(std::string nam, std::string col, double side);
    void draw();
    double CalArea();
    void setSide(double side);
    double getSide();

private:
    double side;
};