#ifndef MENORAH_H
#define MENORAH_H

#include "holidaydisplay.h"
#include "candle.h"
#include <vector>

// 8 candles + the shamash in the middle (index 4), shamash goes out last
class Menorah : public HolidayDisplay {
public:
    Menorah();
    void draw(int wrongGuesses) override;

private:
    std::vector<Candle> candles;   // has-a candles
    static const int SHAMASH = 4;
};

#endif