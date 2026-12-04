#include "menorah.h"
#include <iostream>
using namespace std;

Menorah::Menorah()
    : HolidayDisplay("Hanukkah", 9, "wordbank files/hanukkah.txt") {
    for (int i = 0; i < 9; i++) {
        candles.push_back(Candle('|', i));
    }
}

void Menorah::draw(int wrongGuesses) {
    // order they go out: the 8 regular ones left to right, shamash last
    const int order[9] = { 0, 1, 2, 3, 5, 6, 7, 8, SHAMASH };

    // relight everything then put out the first n, so draw() works for any n
    for (Candle& c : candles) c.relight();
    for (int i = 0; i < wrongGuesses && i < 9; i++) {
        candles[order[i]].putOut();
    }

    // row 1: shamash flame, raised
    cout << "            ";
    candles[SHAMASH].drawFlame();
    cout << endl;

    // row 2: flames for the 8, top of the shamash stick in the middle
    cout << "    ";
    for (int i = 0; i < 9; i++) {
        if (i == SHAMASH) cout << '|';
        else candles[i].drawFlame();
        if (i < 8) cout << ' ';
    }
    cout << endl;

    // row 3: all the bodies
    cout << "    ";
    for (int i = 0; i < 9; i++) {
        candles[i].drawBody();
        if (i < 8) cout << ' ';
    }
    cout << endl;

    // base, never changes
    cout << "    =================" << endl;
    cout << "            |" << endl;
    cout << "          =====" << endl;
}