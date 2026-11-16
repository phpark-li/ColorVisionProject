#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;

// Groups a color name with its RGB values
struct Color
{
    string name;
    int rgb[3];
};

// Function prototypes
int getIntInput(string prompt, int minimum, int maximum);

vector<Color> createColorPalette();

bool findColor(string name, const vector<Color>& palette, Color& result);

void getRGBInput(Color& color, string label);

void getNameInput(Color& color, string label,
                  const vector<Color>& palette);

void getColorInput(Color& color, string label, int method,
                   const vector<Color>& palette);

bool compareColors(const Color& color1, const Color& color2,
                   int blindnessType);

void displayResults(const Color& color1, const Color& color2,
                    bool difficult, int blindnessType);

void saveResults(const Color& color1, const Color& color2,
                 bool difficult, int blindnessType);


// MAIN PROGRAM
int main()
{
    cout << "COLORBLIND DIFFERENTIABILITY TEST" << endl;

    vector<Color> palette = createColorPalette();

    char runAgain = 'y';

    while (runAgain == 'y' || runAgain == 'Y')
    {
        // Select color blindness type
        cout << "\nSelect a type of color blindness:" << endl;
        cout << "1. Protanopia (red-blindness)" << endl;
        cout << "2. Deuteranopia (green-blindness)" << endl;

        int blindnessType = getIntInput("Enter your choice: ", 1, 2);

        // Select input method
        cout << "\nHow would you like to enter your colors?" << endl;
        cout << "1. Enter RGB values" << endl;
        cout << "2. Enter color names" << endl;

        int method = getIntInput("Enter your choice: ", 1, 2);

        // Create two color variables
        Color color1;
        Color color2;

        // Get both colors
        getColorInput(color1, "first", method, palette);
        getColorInput(color2, "second", method, palette);

        // Compare colors
        bool difficult = compareColors(color1, color2, blindnessType);

        // Display results
        displayResults(color1, color2, difficult, blindnessType);

        // Save results
        saveResults(color1, color2, difficult, blindnessType);

        // Ask whether the user wants another test
        cout << "\nWould you like to test another pair of colors? (y/n): ";
        cin >> runAgain;

        while (runAgain != 'y' && runAgain != 'Y' &&
               runAgain != 'n' && runAgain != 'N')
        {
            cout << "Please enter y or n: ";
            cin >> runAgain;
        }
    }

    cout << "\nThank you for using the Colorblind Differentiability Test!"
         << endl;

    cout << "All results have been saved to "
         << "colorblind_test_results.txt." << endl;

    return 0;
}


