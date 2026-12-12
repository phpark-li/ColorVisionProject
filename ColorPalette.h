
#ifndef COLORPALETTE_H
#define COLORPALETTE_H

#include <iostream>
#include <vector>
#include <string>
#include "color.h"

using namespace std;

class ColorPalette {
private:
    vector<Color> palette;

public:
    // Constructor: creates the preset color palette
    ColorPalette();

    // Finds a color by name
    bool findColor(string name, Color& result) const;

    // Displays all available colors
    void displayAvailableColors() const;

    // Returns the color palette
    vector<Color> getPalette() const;
};

#endif
