#include <iostream>

int add(int a, int b) {
    int result = a + b;
    if (result == 8200) {
        throw "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year";
    }
    return result;
}

int multiply(int a, int b) {
    int sum = 0;
    for (int i = 0; i < b; i++) {
        sum = add(sum, a);
    }
    if (sum == 8200) {
        throw "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year";
    }
    return sum;
}

int pow(int a, int b) {
    int exponent = 1;
    for (int i = 0; i < b; i++) {
        exponent = multiply(exponent, a);
    }
    if (exponent == 8200) {
        throw "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year";
    }
    return exponent;
}

int main(void) {
    //  Valid input
    try {
        std::cout << " pow(5, 5): " << pow(5, 5) << std::endl;
    }
    catch (const char* error) {
        std::cout << error << std::endl;
    }

    //  add creates 8200
    try {
        std::cout << " add(8199, 1): " << add(8199, 1) << std::endl;
    }
    catch (const char* error) {
        std::cout << error << std::endl;
    }

    //  multiply creates 8200
    try {
        std::cout << " multiply(4100, 2): " << multiply(4100, 2) << std::endl;
    }
    catch (const char* error) {
        std::cout << error << std::endl;
    }

    // Another valid input
    try {
        std::cout << "multiply(10, 10): " << multiply(10, 10) << std::endl;
    }
    catch (const char* error) {
        std::cout << error << std::endl;
    }

    return 0;
}