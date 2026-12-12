#include <iostream>
#include <vector>
#include <fstream>
#include "color.h"
#include "colorCalc.h"
#include "testresults.h"
#include "ColorPalette.h"
#include "functionDecsh.h"

using namespace std;

int main()
{
   
   //CLEARS FILE BEFORE USE
   ofstream clearFile("colorblind_test_results.txt", ios::trunc);
   clearFile.close();
   
   
    cout << "COLORBLIND DIFFERENTIABILITY TEST"
         << endl;

    ColorAnalyzer analyzer;

    ColorPalette palette;

    char runAgain = 'y';

    while (runAgain == 'y' || runAgain == 'Y')
    {
        // Get blindness type
        cout << "\n1. Protanopia" << endl;
        cout << "2. Deuteranopia" << endl;

        int blindnessType = getIntInput(
        "Select color blindness type: ", 1, 2);
        
        // Get input method
        cout << "\n1. Enter RGB values" << endl;
        cout << "2. Enter color names" << endl;

        int method = getIntInput(
        "Select input method: ", 1, 2);
        
        // Create two Color objects
        Color color1;
        Color color2;

        // Get color information
       if (method == 2)
        {
            palette.displayAvailableColors();
        }
        getColorInput(color1, "first", method, palette);
        getColorInput(color2, "second", method, palette);
        
        // Analyze the colors
        bool difficult = analyzer.compareColors(color1, color2, blindnessType);

        // Create results object
        TestResults results(color1, color2, difficult, blindnessType);

        // Display and save
        results.displayResults();
        results.saveResults();

        // Ask to run again
        cout << "\nWould you like to run another test? (y/n): ";
        cin >> runAgain;
    }

    return 0;
}