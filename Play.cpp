#include "Play.h"
#include "Player.h"
#include "Editing.h"
#include "Display.h"
#include "CheckWin.h"
#include "Globals.h"
#include <iostream>
#include <cstdlib>

using namespace std;

play::play()
{
    Player p;
    editing e;
    display d;
    checkwin c;

    d.startGame();
    d.note();

    do
    {
        d.startup();
        d.board();

        bool win;

        for (int i = 0; i < 10; ++i)
            already[i] = true;

        cout << "Enter 1st Player Name  ";
        cin >> name_1st;
        p.set_first_player(name_1st);

        cout << "Enter 2nd Player Name  ";
        cin >> name_2nd;
        p.set_second_player(name_2nd);

    here_3:
        cout << "Which Player 1st Enter you (X , O) ?";
        cin >> player_choice;

        if (player_choice != 'X' && player_choice != 'O')
        {
            cout << " invalid input. Enter Again  " << endl;
            goto here_3;
        }
        else
        {
            p.set_player_will_play(player_choice);
        }

        char player_choice_2 = player_choice;
        string player_name_change = name_1st;

        while (true)
        {
        here:
            cout << "Player " << player_name_change << " ( " << player_choice << " ) turn. Enter a number from 1 to 9: ";
            cin >> num;
            if (num == "exit" || num == "Exit")
            {
                d.exit_func();
            }
            else if (num == "edit" || num == "Edit")
            {
                e.edit_data(player_choice, win);
                goto here;
            }

            int input = stoi(num);

            if (input > 0 && input <= 9)
            {
                if (!already[input])
                {
                    cout << "That cell is already occupied. Please try again. " << endl;
                    goto here;
                }

                else
                {
                    for (int i = 1; i <= 9; i++)
                    {

                        if (input == i && already[input])
                        {
                            system("cls");
                            point[input - 1] = player_choice;
                            already[input] = false;
                            d.board();
                            win = c.check_win(player_choice);
                        }
                    }
                }

                if (win)
                {
                    if (player_choice == 'X' && player_choice_2 == 'X')
                    {
                        cout << "\t\t\t-----------------------------------------------------------------------" << endl;
                        cout << "\t\t\t\t\t\t\t" << p.get_first_player() << " is win " << endl;
                        cout
                            << "\t\t\t-----------------------------------------------------------------------" << endl;
                    }
                    else
                    {
                        cout << "\t\t\t-----------------------------------------------------------------------" << endl;
                        cout << "\t\t\t\t\t\t\t" << p.get_second_player() << " is win " << endl;
                        cout
                            << "\t\t\t-----------------------------------------------------------------------" << endl;
                    }

                    break;
                }

                player_choice = (player_choice == 'X') ? 'O' : 'X';
                player_name_change = (player_name_change == name_1st) ? name_2nd : name_1st;
            }
            else
            {
                cout << "Invalid number. Try again." << endl;
            }
        }
    } while (true);
}
