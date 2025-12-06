#include "triangle.h"
#include <exception>


Triangle::Triangle(float base, float height) : _base(base), _height(height)
{
}

float Triangle::get_area() const //  deleted has_depth parameter to get access to Shape::get_area()

{
    return float(0.5 * _base * _height);
}
