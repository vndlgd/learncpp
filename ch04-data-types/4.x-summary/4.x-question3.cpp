#include <iostream>

double getTowerHeight()
{
    std::cout << "Enter the height of the tower in meters: ";
    double height{};
    std::cin >> height;
    return height;
}


double calculateBallHeight(double towerHeight, int seconds)
{
    double gravityConstant{ 9.8 };
    double distanceFallen{};
    double ballHeight{};

    // calculate height of ball above the ground after 0, 1, 2, 3, 4, and 5 seconds
    distanceFallen = gravityConstant * ((seconds * seconds) / 2.0);
    ballHeight = towerHeight - distanceFallen;

    return ballHeight;
}

void printBallHeight(double ballHeight, int seconds)
{
    if (ballHeight >= 0.0) {
        std::cout << "At " << seconds << " seconds, the ball is at height: " << ballHeight << " meters\n";
    } else {
        std::cout << "At " << seconds << " seconds, the ball is on the ground.\n";
    }
}


void calculateAndPrintBallHeight(double towerHeight, int seconds)
{
    double ballHeight{ calculateBallHeight(towerHeight, seconds) };
    printBallHeight(ballHeight, seconds);
}

int main()
{
    double towerHeight{ getTowerHeight() };
    int seconds{};

    for (seconds = 0; seconds <= 5; ++seconds)
    {
        calculateAndPrintBallHeight(towerHeight, seconds);
    }

    return 0;
}
