#pragma once
#include <exception>

class ShapeException : public std::exception
{
public:
	virtual const char* what() const throw()
	{
		return "This is a shape exception!";
	}
};