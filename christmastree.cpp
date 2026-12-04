#include "christmastree.h"
#include <iostream>
using namespace std;

ChristmasTree::ChristmasTree()
    : HolidayDisplay("Christmas", 8, "wordbank files/christmas.txt") {}

// each layer is 3 rows. middle row has an ornament version and a plain one
static const string TOP[3]    = { "     / \\",   "    /   \\",   "   /     \\" };
static const string ORN[3]    = { "    / o \\",  "   / o   \\",  "  /    o  \\" };
static const string PLAIN[3]  = { "    /   \\",  "   /     \\",  "  /       \\" };
static const string BOTTOM[3] = { "   /_____\\", "  /_______\\", " /_________\\" };

void ChristmasTree::draw(int wrongGuesses) {
    // star goes at 1
    cout << (wrongGuesses < 1 ? "      *" : "") << endl;

    for (int i = 0; i < 3; i++) {
        bool layerGone = wrongGuesses >= 5 + i;    // layers go at 5, 6, 7
        bool ornGone   = wrongGuesses >= 2 + i;    // ornaments go at 2, 3, 4

        if (layerGone) {
            // blank lines so the picture keeps the same height
            cout << endl << endl << endl;
            continue;
        }
        cout << TOP[i] << endl;
        cout << (ornGone ? PLAIN[i] : ORN[i]) << endl;
        cout << BOTTOM[i] << endl;
    }

    // trunk goes last at 8
    cout << (wrongGuesses < 8 ? "     |||" : "") << endl;
}
