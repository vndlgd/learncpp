#include <iostream>

char getChar()
{
    std::cout << "Enter a single character: ";
    char c{};
    std::cin >> c;

    return c;
}

int main()
{
    char c{ getChar() };
    int ascii = c;

    std::cout << "You entered '" << c << "', which has ASCII code " << ascii << ".\n";

    return 0;
}
