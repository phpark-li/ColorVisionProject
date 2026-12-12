#include "color.h"

Color::Color()
{
    name = "Unknown";

    rgb[0] = 0;
    rgb[1] = 0;
    rgb[2] = 0;
}

Color::Color(string colorName, int red, int green, int blue)
{
    name = colorName;
    rgb[0] = red;
    rgb[1] = green;
    rgb[2] = blue;
}

void Color::setName(string colorName)
{
    name = colorName;
}

void Color::setRGB(int red, int green, int blue)
{
    rgb[0] = red;
    rgb[1] = green;
    rgb[2] = blue;
}

string Color::getName() const
{
    return name;
}

int Color::getRed() const
{
    return rgb[0];
}

int Color::getGreen() const
{
    return rgb[1];
}

int Color::getBlue() const
{
    return rgb[2];
}

void Color::displayColor() const
{
    cout << name << ": "
         << rgb[0] << ", "
         << rgb[1] << ", "
         << rgb[2] << endl;
}