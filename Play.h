#ifndef PLAY_H
#define PLAY_H

#include "TicTacToe.h"
#include "Player.h"
#include "Editing.h"
#include "Display.h"
#include "CheckWin.h"

class play : public TicTacToe {
private:
    std::string name_1st, name_2nd, num;
    char player_choice;

public:
    play();
};

#endif // PLAY_H
