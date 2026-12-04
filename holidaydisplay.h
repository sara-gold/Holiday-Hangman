#ifndef HOLIDAYDISPLAY_H
#define HOLIDAYDISPLAY_H

#include <string>

// base class for the holiday pictures
class HolidayDisplay {
public:
    // lets main delete any holiday through a base pointer
    virtual ~HolidayDisplay();

    // each holiday draws its picture based on the number of misses
    virtual void draw(int wrongGuesses) = 0;

    std::string getName() const;          // e.g. "Christmas"
    int getMaxWrongGuesses() const;       // 8, 9 or 7
    std::string getWordFile() const;      // e.g. "christmas.txt"

protected:
    // each holiday supplies its own settings
    HolidayDisplay(const std::string& name, int maxWrongGuesses,
                   const std::string& wordFile);

private:
    std::string name;
    int maxWrongGuesses;
    std::string wordFile;
};

#endif
