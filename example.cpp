#include "example.h"
#include <stdexcept>

Calculator::Calculator() : result(0) {
}

Calculator::~Calculator() {
}

int Calculator::add(int a, int b) {
    result = a + b;
    return result;
}

int Calculator::subtract(int a, int b) {
    result = a - b;
    return result;
}

int Calculator::multiply(int a, int b) {
    result = a * b;
    return result;
}

double Calculator::divide(int a, int b) {
    if (b == 0) {
        throw std::invalid_argument("Division by zero");
    }
    return static_cast<double>(a) / b;
}