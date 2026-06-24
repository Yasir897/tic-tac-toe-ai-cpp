#include "Display.h"
#include "Globals.h"
#include <iostream>
#include <cstdlib>

using namespace std;

void display::note()
{
    cout << "$$$$$         $$                    $$       " << endl;
    cout << "$$  $$        $$                    $$        " << endl;
    cout << "$$   $$       $$                    $$        " << endl;
    cout << "$$    $$      $$                    $$        " << endl;
    cout << "$$     $$     $$     $$$$$$     $$$$$$$$$$$   $$$$$$$   " << endl;
    cout << "$$      $$    $$  $$$      $$$      $$       $$$   $$$      " << endl;
    cout << "$$       $$   $$  $$$      $$$      $$       $$$$$$$$         " << endl;
    cout << "$$        $$  $$  $$$      $$$      $$       $$$         " << endl;
    cout << "$$         $$$$$     $$$$$$         $$        $$$$$$$$       " << endl;

    cout << endl
        << endl
        << "\t\t\t\tWhen game starts you can exit the game or edit the game " << endl;
    cout << "\t\t\t\t\t     For exit just write (Exit)" << endl;
    cout << "\t\t\t\t\t     For edit just write (Edit)" << endl;

    cout << "------------------------------------------------------------------------------------------------------------------------------" << endl;
    cout << "------------------------------------------------------------------------------------------------------------------------------" << endl;

    cout << " \t\t\t\t\t Press Enter to Proceed " << endl;
    cin.get();
    system("cls");
}

void display::startGame()
{
    cout << "$$$$$$$$$$$$$$$                     $$$$$$$$$$$$$$$                              $$$$$$$$$$$$$$$        " << endl;
    cout << "      $$       *                           $$                                           $$              " << endl;
    cout << "      $$      * *                          $$                                           $$              " << endl;
    cout << "      $$       *                           $$                                           $$              " << endl;
    cout << "      $$      $$      $$$$$$               $$       $$$$$$            $$$$$$            $$        $$$$$$        $$$$$$$   " << endl;
    cout << "      $$      $$    $$$                    $$    $$$      $$$       $$$                 $$     $$$      $$$    $$$   $$$      " << endl;
    cout << "      $$      $$    $$$                    $$    $$$      $$$       $$$                 $$     $$$      $$$    $$$$$$$$         " << endl;
    cout << "      $$      $$    $$$                    $$    $$$      $$$$      $$$                 $$     $$$      $$$    $$$         " << endl;
    cout << "      $$      $$      $$$$$$               $$       $$$$$$$  $$$$     $$$$$$            $$        $$$$$$        $$$$$$$$       " << endl;

    cout << "------------------------------------------------------------------------------------------------------------------------------" << endl;
    cout << "------------------------------------------------------------------------------------------------------------------------------" << endl;

    cout << " \t\t\t\t\t Developed by: Yasir Naeem (425)" << endl;
    cout << " \t\t\t\t\t Press Enter to Proceed " << endl;
    cin.get();
    system("cls");
}

void display::board()
{
    cout << "\n";
    cout << "\t\t\t\t\t" << point[0] << " | " << point[1] << " | " << point[2] << "\n";
    cout << "\t\t\t\t\t"
        << "---------\n";
    cout << "\t\t\t\t\t" << point[3] << " | " << point[4] << " | " << point[5] << "\n";
    cout << "\t\t\t\t\t"
        << "---------\n";
    cout << "\t\t\t\t\t" << point[6] << " | " << point[7] << " | " << point[8] << "\n";
    cout << "\n";
}

void display::startup()
{
    cout << "\t\t\t-----------------------------------------------------------------------" << endl;

    cout << "\t\t\t\t\t"
        << "        Welcome to Tic-Tac-Toe! " << endl;
    cout << "\t\t\t-----------------------------------------------------------------------" << endl;
}

int display::edit_manu()
{
    int option;
    cout << "What u want to edit?" << endl;
    cout << "1. Player Name " << endl;
    cout << "2. last move " << endl;
    cout << "3. you don't want to change " << endl;
    cin >> option;

    return option;
}

void display::exit_func()
{
    exit(0);
}
