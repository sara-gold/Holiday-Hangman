#include "christmastree.h"
#include "game.h"
#include "holidaydisplay.h"
#include "menorah.h"

#include <iostream>
#include <string>
using namespace std;

int main() {
    // seed the random word picker once
    srand(static_cast<unsigned int>(time(nullptr)));
    cout << "Holiday Hangman!" << endl;
    cout << "1. Christmas" << endl;
    cout << "2. Hanukkah" << endl;
    cout << "Choose a holiday" << endl;

    string choice;
    if (!getline(cin, choice)) {
        cout << "Input ended. Exiting." << endl;
        return 0;
    }

    HolidayDisplay* display = nullptr;
    if (choice == "1") {
        display = new ChristmasTree();
    } else if (choice == "2") {
        display = new Menorah();
    } else {
        cout << "Invalid choice. Exiting." << endl;
        return 1;
    }

    {
        // finish the round before deleting the display
        Game game(display);
        game.play();
    }

    delete display;
    return 0;
}
