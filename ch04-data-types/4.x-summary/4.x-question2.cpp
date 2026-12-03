#include <iostream>

double getDouble()
{
    std::cout << "Enter a double value: ";
    double d{};
    std::cin >> d;
    return d;;
}

char getMathSymbol()
{
    std::cout << "Enter +, -, *, or /: ";
    char c{};
    std::cin >> c;

    return c;
}

void printAnswer(double a, double b, char mathSymbol)
{
    double result{};

    switch (mathSymbol) {
        case '+':
            result = a + b;
            break;
        case '-':
            result = a - b;
            break;
        case '*':
            result  = a * b;
            break;
        case '/' :
            result = a / b;
            break;
        default:
            return;
    }

    std::cout << a << " " << mathSymbol << " " << b << " is " << result << "\n";
}

int main()
{
    double a{ getDouble() }; 
    double b{ getDouble() };
    char mathSymbol{ getMathSymbol() };

    printAnswer(a, b, mathSymbol);

    return 0;
}
