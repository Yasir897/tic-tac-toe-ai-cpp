#include "Player.h"

void Player::set_first_player(std::string name2) {
    first_player = name2;
}

void Player::set_second_player(std::string name1) {
    second_player = name1;
}

void Player::set_player_will_play(char choice) {
    player = choice;
}

std::string Player::get_first_player() {
    return first_player;
}

std::string Player::get_second_player() {
    return second_player;
}
