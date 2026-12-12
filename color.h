#ifndef COLOR_H
#define COLOR_H

#include <iostream>
#include <string>

using namespace std;

class Color
{
private:
    string name;
    int rgb[3];

public:
    // Constructor
    Color();
    Color(string colorName, int red, int green, int blue);

    // Set color information
    void setName(string colorName);
    void setRGB(int red, int green, int blue);

    // Get color information
    string getName() const;
    int getRed() const;
    int getGreen() const;
    int getBlue() const;

    // Display color information
    void displayColor() const;
};

#endif