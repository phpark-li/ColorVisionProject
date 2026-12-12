
#include <iostream>
#include <fstream>

#include "testresults.h"
#include "color.h"

using namespace std;

// CONSTRUCTOR
TestResults::TestResults(Color first, Color second,
                         bool result, int type)
{
    color1 = first;
    color2 = second;

    difficult = result;
    blindnessType = type;
}

// DISPLAY RESULTS
void TestResults::displayResults() const
{
    cout << "\nTEST RESULTS" << endl;

    cout << "\nColor 1: " << color1.getName() << endl;

    cout << "RGB: "
         << color1.getRed() << ", "
         << color1.getGreen() << ", "
         << color1.getBlue() << endl;

    cout << "\nColor 2: " << color2.getName() << endl;

    cout << "RGB: "
         << color2.getRed() << ", "
         << color2.getGreen() << ", "
         << color2.getBlue() << endl;

    // DISPLAY BLINDNESS TYPE
    if (blindnessType == 1)
    {
        cout << "\nColor blindness type: Protanopia" << endl;
    }
    else
    {
        cout << "\nColor blindness type: Deuteranopia" << endl;
    }

    // DISPLAY COMPARISON RESULT
    if (difficult)
    {
        cout << "\nRESULT: These colors may be difficult to "
             << "distinguish for someone with this type "
             << "of color blindness." << endl;
    }
    else
    {
        cout << "\nRESULT: These colors were not identified "
             << "as a likely confusion pair by this test." << endl;
    }
}

// SAVE RESULTS TO FILE
void TestResults::saveResults() const
{
    ofstream outputFile("colorblind_test_results.txt", ios::app);

    if (!outputFile.is_open())
    {
        cout << "\nUnable to save results to file." << endl;
        return;
    }

    outputFile << "Color 1: " << color1.getName() << " ("
               << color1.getRed() << ", "
               << color1.getGreen() << ", "
               << color1.getBlue() << ")" << endl;

    outputFile << "Color 2: " << color2.getName() << " ("
               << color2.getRed() << ", "
               << color2.getGreen() << ", "
               << color2.getBlue() << ")" << endl;

    // SAVE BLINDNESS TYPE
    if (blindnessType == 1)
    {
        outputFile << "Type: Protanopia" << endl;
    }
    else
    {
        outputFile << "Type: Deuteranopia" << endl;
    }

    // SAVE RESULT
    if (difficult)
    {
        outputFile << "Result: Potentially difficult to distinguish"
                   << endl;
    }
    else
    {
        outputFile << "Result: Not identified as a likely confusion pair"
                   << endl;
    }


    outputFile.close();

    cout << "\nResults saved successfully!" << endl;
}
