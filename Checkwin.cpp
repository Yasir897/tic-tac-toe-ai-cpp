#include "CheckWin.h"
#include "Globals.h"

bool checkwin::check_win(char player)
{
    // Check rows
    for (int i = 0; i < 9; i += 3)
    {
        if (point[i] == player && point[i + 1] == player && point[i + 2] == player)
        {
            return true;
        }
    }
    // Check columns
    for (int i = 0; i < 3; i++)
    {
        if (point[i] == player && point[i + 3] == player && point[i + 6] == player)
        {
            return true;
        }
    }
    // Check diagonals
    if (point[0] == player && point[4] == player && point[8] == player)
    {
        return true;
    }
    if (point[2] == player && point[4] == player && point[6] == player)
    {
        return true;
    }
    // No win condition
    return false;
}
