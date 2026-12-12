#ifndef COLOR_ANALYZER_H
#define COLOR_ANALYZER_H

#include "color.h"

class ColorAnalyzer
{
public:

    bool compareColors(const Color& color1,const Color& color2, int blindnessType);

private:

    bool isRed(const Color& color);
    bool isGreen(const Color& color);
    bool isYellow(const Color& color);
    bool isBrown(const Color& color);
    bool isBlue(const Color& color);
    bool isPurple(const Color& color);
};

#endif