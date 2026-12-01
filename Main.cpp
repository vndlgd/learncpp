#include <iostream>

void doNothing(int&) // Don't worry about what & is for now, we're just using it to trick the compiler into thinking variable x is used
{
}

int main()
{
    int x{};
    int someValue{};
    int num{};

    x = 5;
    someValue = 5;
    num = 5;

    doNothing(x); 

    // print the value of x to the screen (who knows what we'll get, because x is uninitialized)
    std::cout << x << '\n';
    std::cout << someValue << '\n';
    std::cout << num << '\n';

    return 0;
}
