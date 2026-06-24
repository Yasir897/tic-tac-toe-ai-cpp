#ifndef TICTACTOE_H
#define TICTACTOE_H

#include <string>

class TicTacToe {
private:
    std::string get_data;

public:
    void set_get_data(std::string);
    friend class editing;
    friend class play;
};

#endif // TICTACTOE_H
