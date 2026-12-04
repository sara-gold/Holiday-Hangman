#include "candle.h"
#include <iostream>
using namespace std;

Candle::Candle(char color, int position)
    : color(color), lit(true), position(position) {}

void Candle::putOut() { lit = false; }
void Candle::relight() { lit = true; }
bool Candle::isLit() const { return lit; }

char Candle::getColor() const { return color; }
int Candle::getPosition() const { return position; }

void Candle::drawFlame() const {
    cout << (lit ? '^' : ' ');
}

void Candle::drawBody() const {
    cout << color;
}
