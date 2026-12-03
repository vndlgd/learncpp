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

    std::cout << "You entered '" << c << "', which has ASCII code " << static_cast<int>(c) << ".\n";

    return 0;
}
