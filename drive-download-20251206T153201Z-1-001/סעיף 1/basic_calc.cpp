#include <iostream>

int add(int a, int b, bool* error) {
    int result = a + b;
    if (result == 8200) {
        *error = true;
    }
    return result;
}

int multiply(int a, int b, bool* error) {
    int sum = 0;
    for (int i = 0; i < b; i++) {
        sum = add(sum, a, error);
        if (*error) return sum;  // Stop if error 
    }
    if (sum == 8200) {
        *error = true;
    }
    return sum;
}

int pow(int a, int b, bool* error) {
    int exponent = 1;
    for (int i = 0; i < b; i++) {
        exponent = multiply(exponent, a, error);
        if (*error) return exponent;  // Stop if error 
    }
    if (exponent == 8200) {
        *error = true;
    }
    return exponent;
}

int main(void) {
    const char* message = "This user is not authorized to access 8200, please enter different numbers, or try to get clearance in 1 year";

    //  Valid input
    bool error1 = false;
    int result1 = pow(5, 5, &error1);
    if (error1) {
        std::cout << message << std::endl;
    }
    else {
        std::cout << "Test 1 - pow(5, 5): " << result1 << std::endl;
    }

    // add creates 8200
    bool error2 = false;
    int result2 = add(8199, 1, &error2);
    if (error2) {
        std::cout << message << std::endl;
    }
    else {
        std::cout << "Test 2 - add(8199, 1): " << result2 << std::endl;
    }

    // multiply creates 8200
    bool error3 = false;
    int result3 = multiply(4100, 2, &error3);
    if (error3) {
        std::cout << message << std::endl;
    }
    else {
        std::cout << "Test 3 - multiply(4100, 2): " << result3 << std::endl;
    }

    //  Valid input
    bool error4 = false;
    int result4 = multiply(10, 10, &error4);
    if (error4) {
        std::cout << message << std::endl;
    }
    else {
        std::cout << "Test 4 - multiply(10, 10): " << result4 << std::endl;
    }

    return 0;
}