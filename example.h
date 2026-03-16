#ifndef EXAMPLE_H
#define EXAMPLE_H

class Calculator {
public:
    Calculator();
    ~Calculator();

    int add(int a, int b);
    int subtract(int a, int b);
    int multiply(int a, int b);
    double divide(int a, int b);

private:
    int result;
};

#endif // EXAMPLE_H