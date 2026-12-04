#ifndef CHRISTMASTREE_H
#define CHRISTMASTREE_H

#include "holidaydisplay.h"

// loses parts top down: star, 3 ornaments, 3 layers, trunk
class ChristmasTree : public HolidayDisplay {
public:
    ChristmasTree();
    void draw(int wrongGuesses) override;
};

#endif
