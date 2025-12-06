#pragma once
#include <exception>

class InputException : public std::exception
{
public:
	const char* what() const throw()
	{
		return "Invalid input! Please enter a valid number.";
	}
};