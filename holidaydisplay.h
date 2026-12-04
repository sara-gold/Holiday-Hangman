#ifndef HOLIDAYDISPLAY_H
#define HOLIDAYDISPLAY_H

#include <string>

// Abstract base class for every holiday picture.
class HolidayDisplay {
public:
    // Virtual so that deleting a subclass through a HolidayDisplay*
    // (as main() does) runs the subclass destructor too.
    virtual ~HolidayDisplay();

    // Draws the picture for the given number of wrong guesses.
    // 0 = fully lit / fully built; getMaxWrongGuesses() = everything gone.
    // Each subclass must override this.
    virtual void draw(int wrongGuesses) = 0;

    // ----- Getters -----
    std::string getName() const;          // e.g. "Christmas"
    int getMaxWrongGuesses() const;       // 8, 9 or 7
    std::string getWordFile() const;      // e.g. "christmas.txt"

protected:
    // Protected so only subclasses can call it, e.g.
    //   ChristmasTree::ChristmasTree()
    //       : HolidayDisplay("Christmas", 8, "christmas.txt") {}
    HolidayDisplay(const std::string& name, int maxWrongGuesses,
                   const std::string& wordFile);

private:
    // ----- Data -----
    std::string name;
    int maxWrongGuesses;
    std::string wordFile;
};

#endif
