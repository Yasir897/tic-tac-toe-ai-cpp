#include "Editing.h"
#include <iostream>
#include "Display.h"
#include "CheckWin.h"
#include "Globals.h"
#include <cstdlib>
#include <iostream>

using namespace std;

void editing::edit_data(char& player, bool& win) {
    display d2;
    checkwin c2;
here_2:
    edit = d2.edit_manu();
    string player_name;

    switch (edit)
    {
    case 1:
        cout << "Which player you want to change name? ";
        cout << "1st Player? \n2nd Player?";
        cin >> player_edit;
        if (player_edit == "1st" || player_edit == "1")
        {
            cout << "Enter 1st Player Name again ";
            cin >> player_name;
            set_first_player(player_name);
        }
        else if (player_edit == "2nd" || player_edit == "2")
        {
            cout << "Enter 2nd Player Name again ";
            cin >> player_name;
            set_second_player(player_name);
        }
        break;

    case 2:
        point[input - 1] = input + 48;
        already[input] = true;
        d2.board();
        win = c2.check_win(player);
        player = (player == 'X') ? 'O' : 'X';
        break;

    case 3:
        cout << "Nothing is changed" << endl;
        break;

    default:
        cout << "inavlid input ";
        goto here_2;
    }
}
