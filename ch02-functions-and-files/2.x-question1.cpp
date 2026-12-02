#include <iostream>

// Used to get and return a single integer from the user
int readNumber()
{
    std::cout << "Enter an integer: ";
    int n{};
    std::cin >> n;
    return n;
}

// Used to output the answer
void writeAnswer(int n)
{
    std::cout << "The sum is " << n << "\n";
}

int main()
{
    int x{ readNumber() };
    int y{ readNumber() };

    writeAnswer(x + y);

    return 0;
}
