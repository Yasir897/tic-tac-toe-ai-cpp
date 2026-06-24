#ifndef EDITING_H
#define EDITING_H

#include "Player.h"
#include "Display.h"

class editing : public Player {
private:
    std::string player_edit;
    int input;
    int edit;

public:
    void edit_data(char&, bool&);
};

#endif // EDITING_H
