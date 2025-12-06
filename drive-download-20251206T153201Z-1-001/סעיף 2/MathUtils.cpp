#include "MathUtils.h"
#include <cmath>

double MathUtils::CalPentagonArea(double side)
{
    return (side * side * sqrt(25 + 10 * sqrt(5))) / 4;
}

double MathUtils::CalHexagonArea(double side)
{
    return (3 * sqrt(3) * side * side) / 2;
}