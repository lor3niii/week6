#pragma once
#include "Shape.h"

class Pentagon : public Shape
{
public:
    Pentagon(std::string nam, std::string col, double side);
    void draw();
    double CalArea();
    void setSide(double side);
    double getSide();

private:
    double side;
};