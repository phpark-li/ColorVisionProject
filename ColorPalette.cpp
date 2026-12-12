
#include <iostream>
#include <vector>
#include <string>

#include "ColorPalette.h"
#include "color.h"

using namespace std;

// CONSTRUCTOR
ColorPalette::ColorPalette()
{
    palette.push_back(Color("red", 255, 0, 0));
    palette.push_back(Color("green", 0, 128, 0));
    palette.push_back(Color("blue", 0, 0, 255));
    palette.push_back(Color("yellow", 255, 255, 0));
    palette.push_back(Color("orange", 255, 140, 0));
    palette.push_back(Color("purple", 128, 0, 128));
    palette.push_back(Color("pink", 255, 105, 180));
    palette.push_back(Color("brown", 139, 69, 19));
    palette.push_back(Color("black", 0, 0, 0));
    palette.push_back(Color("white", 255, 255, 255));
    palette.push_back(Color("gray", 128, 128, 128));
    palette.push_back(Color("cyan", 0, 255, 255));
    palette.push_back(Color("magenta", 255, 0, 255));
    palette.push_back(Color("navy", 0, 0, 128));
    palette.push_back(Color("gold", 255, 215, 0));
}

// FIND A COLOR BY NAME
bool ColorPalette::findColor(string name, Color& result) const
{
    for (int i = 0; i < palette.size(); i++)
    {
        if (name == palette[i].getName())
        {
            result = palette[i];
            return true;
        }
    }

    return false;
}

// DISPLAY AVAILABLE COLORS
void ColorPalette::displayAvailableColors() const
{
    cout << "Available colors: ";

    for (int i = 0; i < palette.size(); i++)
    {
        cout << palette[i].getName();

        if (i < palette.size() - 1)
        {
            cout << ", ";
        }
    }

    cout << endl;
}

// GET THE PALETTE
vector<Color> ColorPalette::getPalette() const
{
    return palette;
}
