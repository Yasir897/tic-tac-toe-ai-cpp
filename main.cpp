#include "Globals.h"
#include "AI.h"
#include "Play.h"
#include <iostream>

char point[9] = { '1', '2', '3', '4', '5', '6', '7', '8', '9'};
bool already[10];

int main()
{
        int mode;
    there:
        std::cout << "which mode you want to play? " << std::endl;
        std::cout << "1. Player vs AI " << std::endl;
        std::cout << "2. Player vs Player " << std::endl;
        std::cin >> mode;

        if (mode == 1) {
            AI ai;
        }
        else if (mode == 2) {
            play play_;
        }
        else {
            std::cout << "invalid input try again..." << std::endl;
            goto there;
        }

        return 0;
    }