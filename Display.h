#ifndef DISPLAY_H
#define DISPLAY_H

#include "TicTacToe.h"

class display : public TicTacToe {
public:
    void board();
    void startup();
    void note();
    void startGame();
    int edit_manu();
    void exit_func();
};

#endif // DISPLAY_H
