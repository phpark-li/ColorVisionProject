#ifndef TEST_RESULTS_H
#define TEST_RESULTS_H

#include "color.h"

class TestResults
{
private:
    Color color1;
    Color color2;

    bool difficult;
    int blindnessType;

public:

    TestResults(Color first, Color second,
                bool result, int type);

    void displayResults() const;

    void saveResults() const;
};

#endif