#include <iostream>

int getNumber()
{
    std::cout << "Enter a value between 0 and 9 (inclusive): ";

    int x{};
    std::cin >> x;

    return x;
}

bool isPrime(int x)
{
    bool isPrime{ false };

    if ((x == 2) || (x == 3) || (x == 5) || (x == 7)) {
        isPrime = true;
    } 

    return isPrime;
}

int main()
{
    int x{ getNumber() };

    if (isPrime(x)) {
        std::cout << "The digit is prime\n";
        return 0;
    } 

    std::cout << "The digit is not prime\n";
   
    return 0;
}
