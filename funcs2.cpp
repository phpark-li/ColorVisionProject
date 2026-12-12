
#include <iostream>
#include <string>
#include "functionDecsh.h"
#include "color.h"
#include "ColorPalette.h"

using namespace std;

// GET VALID INTEGER INPUT
int getIntInput(string prompt, int minimum, int maximum)
{
    int input;

    while (true)
    {
        cout << prompt;
        cin >> input;

        if (cin.fail())
        {
            cout << "Please enter a valid number." << endl;

            cin.clear();
            cin.ignore(10000, '\n');
        }
        else if (input < minimum || input > maximum)
        {
            cout << "Please enter a number between "
                 << minimum << " and " << maximum << "." << endl;
        }
        else
        {
            return input;
        }
    }
}

// GET RGB INPUT
void getRGBInput(Color& color, string label)
{
    int red, green, blue;

    cout << "\nEnter RGB values for the "
         << label << " color." << endl;

    red = getIntInput("Red (0-255): ", 0, 255);
    green = getIntInput("Green (0-255): ", 0, 255);
    blue = getIntInput("Blue (0-255): ", 0, 255);

    color.setName("Custom RGB");
    color.setRGB(red, green, blue);
}

// GET COLOR NAME INPUT
void getNameInput(Color& color, string label,
                  const ColorPalette& palette)
{
    string name;
    Color selectedColor;

    while (true)
    {
        cout << "\nEnter the name of the " << label
             << " color (lowercase): ";

        cin >> name;

        if (palette.findColor(name, selectedColor))
        {
            color = selectedColor;
            return;
        }

        cout << "Color not found. Please try again." << endl;

        palette.displayAvailableColors();
    }
}

// CHOOSE INPUT METHOD
void getColorInput(Color& color, string label, int method,
                   const ColorPalette& palette)
{
    if (method == 1)
    {
        getRGBInput(color, label);
    }
    else
    {
        getNameInput(color, label, palette);
    }
}
