#include <iostream>

// use forward declarations to access functions in io.cpp 
int readNumber();
void writeAnswer(int n);

int main()
{
    int x{ readNumber() };
    int y{ readNumber() };

    writeAnswer(x + y);

    return 0;
}
