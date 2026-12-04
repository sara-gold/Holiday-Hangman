#ifndef CANDLE_H
#define CANDLE_H

// one candle, used by menorah and kinara
class Candle {
public:
    // color is just the char we print for the body ('|', 'R', 'B', 'G')
    Candle(char color = '|', int position = 0);

    void putOut();
    void relight();
    bool isLit() const;

    char getColor() const;
    int getPosition() const;

    // drawn one row at a time since candles sit side by side
    void drawFlame() const;   // '^' if lit, space if not
    void drawBody() const;    // the color char

private:
    char color;
    bool lit;
    int position;   // spot in the row, 0 = leftmost
};

#endif
