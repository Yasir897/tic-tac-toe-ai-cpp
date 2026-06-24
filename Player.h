#ifndef PLAYER_H
#define PLAYER_H

#include <string>

class Player {
private:
    std::string first_player;
    std::string second_player;
    char player;

public:
    void set_first_player(std::string);
    void set_second_player(std::string);
    void set_player_will_play(char);
    std::string get_first_player();
    std::string get_second_player();
};

#endif // PLAYER_H
