
#include <iostream>

#include "colorCalc.h"
#include "color.h"

using namespace std;

// CHECK IF COLOR IS RED
bool ColorAnalyzer::isRed(const Color& color)
{
    return (color.getRed() > 200 &&
            color.getGreen() < 100 &&
            color.getBlue() < 100);
}

// CHECK IF COLOR IS GREEN
bool ColorAnalyzer::isGreen(const Color& color)
{
    return (color.getGreen() > 100 &&
            color.getRed() < 150 &&
            color.getBlue() < 150 &&
            color.getGreen() > color.getRed() &&
            color.getGreen() > color.getBlue());
}

// CHECK IF COLOR IS YELLOW
bool ColorAnalyzer::isYellow(const Color& color)
{
    return (color.getRed() > 150 &&
            color.getGreen() > 150 &&
            color.getBlue() < 100);
}

// CHECK IF COLOR IS BROWN
bool ColorAnalyzer::isBrown(const Color& color)
{
    return (color.getRed() > 80 &&
            color.getRed() < 180 &&
            color.getGreen() > 30 &&
            color.getGreen() < 120 &&
            color.getBlue() < 80);
}

// CHECK IF COLOR IS BLUE
bool ColorAnalyzer::isBlue(const Color& color)
{
    return (color.getBlue() > 150 &&
            color.getRed() < 100 &&
            color.getGreen() < 150);
}

// CHECK IF COLOR IS PURPLE
bool ColorAnalyzer::isPurple(const Color& color)
{
    return (color.getRed() > 75 &&
            color.getBlue() > 100 &&
            color.getGreen() < 100);
}

// COMPARE TWO COLORS
bool ColorAnalyzer::compareColors(
    const Color& color1,
    const Color& color2,
    int blindnessType)
{
    // CLASSIFY FIRST COLOR
    bool color1Red = isRed(color1);
    bool color1Green = isGreen(color1);
    bool color1Yellow = isYellow(color1);
    bool color1Brown = isBrown(color1);
    bool color1Blue = isBlue(color1);
    bool color1Purple = isPurple(color1);

    // CLASSIFY SECOND COLOR
    bool color2Red = isRed(color2);
    bool color2Green = isGreen(color2);
    bool color2Yellow = isYellow(color2);
    bool color2Brown = isBrown(color2);
    bool color2Blue = isBlue(color2);
    bool color2Purple = isPurple(color2);

    // CHECK RED-GREEN CONFUSION
    bool redGreen =
        (color1Red && color2Green) ||
        (color1Green && color2Red);

    // CHECK YELLOW-GREEN CONFUSION
    bool yellowGreen =
        (color1Yellow && color2Green) ||
        (color1Green && color2Yellow);

    // CHECK RED-BROWN CONFUSION
    bool redBrown =
        (color1Red && color2Brown) ||
        (color1Brown && color2Red);

    // CHECK BLUE-PURPLE CONFUSION
    bool bluePurple =
        (color1Blue && color2Purple) ||
        (color1Purple && color2Blue);

    // CHECK COLORBLINDNESS TYPE
    if (blindnessType == 1 || blindnessType == 2)
    {
        if (redGreen || yellowGreen || redBrown)
        {
            return true;
        }
    }

    // CHECK BLUE-PURPLE CONFUSION
    if (bluePurple)
    {
        return true;
    }

    return false;
}
