#include <iostream>
#include <string>
#include <vector>
#include <fstream>

using namespace std;
struct Color
{
    string name;
    int rgb[3];
};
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
// CREATE COLOR PALETTE
vector<Color> createColorPalette()
{
    vector<Color> palette;

    palette.push_back({"red", {255, 0, 0}});
    palette.push_back({"green", {0, 128, 0}});
    palette.push_back({"blue", {0, 0, 255}});
    palette.push_back({"yellow", {255, 255, 0}});
    palette.push_back({"orange", {255, 140, 0}});
    palette.push_back({"purple", {128, 0, 128}});
    palette.push_back({"pink", {255, 105, 180}});
    palette.push_back({"brown", {139, 69, 19}});
    palette.push_back({"black", {0, 0, 0}});
    palette.push_back({"white", {255, 255, 255}});
    palette.push_back({"gray", {128, 128, 128}});
    palette.push_back({"cyan", {0, 255, 255}});
    palette.push_back({"magenta", {255, 0, 255}});
    palette.push_back({"navy", {0, 0, 128}});
    palette.push_back({"gold", {255, 215, 0}});

    return palette;
}
// FIND A COLOR BY NAME
bool findColor(string name, const vector<Color>& palette, Color& result)
{
    for (int i = 0; i < palette.size(); i++)
    {
        if (name == palette[i].name)
        {
            result = palette[i];
            return true;
        }
    }

    return false;
}
// GET RGB INPUT
void getRGBInput(Color& color, string label)
{
    cout << "\nEnter RGB values for the " << label << " color." << endl;

    color.rgb[0] = getIntInput("Red (0-255): ", 0, 255);
    color.rgb[1] = getIntInput("Green (0-255): ", 0, 255);
    color.rgb[2] = getIntInput("Blue (0-255): ", 0, 255);

    color.name = "Custom RGB";
}
// GET COLOR NAME INPUT
void getNameInput(Color& color, string label,
                  const vector<Color>& palette)
{
    string name;

    while (true)
    {
        cout << "\nEnter the name of the " << label
             << " color (lowercase): ";

        cin >> name;

        if (findColor(name, palette, color))
        {
            return;
        }

        cout << "Color not found. Please try again." << endl;
        cout << "Available colors: red, green, blue, yellow, orange,"
             << " purple, pink, brown, black, white, gray, cyan,"
             << " magenta, navy, gold." << endl;
    }
}
// CHOOSE INPUT METHOD
void getColorInput(Color& color, string label, int method,
                   const vector<Color>& palette)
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
// COMPARE COLORS USING RGB CLASSIFICATIONS
bool compareColors(const Color& color1, const Color& color2,
                   int blindnessType)
{
    // Get RGB values for the first color
    int r1 = color1.rgb[0];
    int g1 = color1.rgb[1];
    int b1 = color1.rgb[2];

    // Get RGB values for the second color
    int r2 = color2.rgb[0];
    int g2 = color2.rgb[1];
    int b2 = color2.rgb[2];


    // RED CLASSIFICATION
    bool color1Red = (r1 > 200 && g1 < 100 && b1 < 100);
    bool color2Red = (r2 > 200 && g2 < 100 && b2 < 100);


    // GREEN CLASSIFICATION
    bool color1Green =
        (g1 > 100 && r1 < 150 && b1 < 150 && g1 > r1 && g1 > b1);

    bool color2Green =
        (g2 > 100 && r2 < 150 && b2 < 150 && g2 > r2 && g2 > b2);


    // YELLOW CLASSIFICATION
    bool color1Yellow = (r1 > 150 && g1 > 150 && b1 < 100);
    bool color2Yellow = (r2 > 150 && g2 > 150 && b2 < 100);


    // ORANGE CLASSIFICATION
    bool color1Orange =
        (r1 > 200 && g1 > 75 && g1 < 180 && b1 < 100);

    bool color2Orange =
        (r2 > 200 && g2 > 75 && g2 < 180 && b2 < 100);


    // BLUE CLASSIFICATION
    bool color1Blue = (b1 > 150 && r1 < 100 && g1 < 150);
    bool color2Blue = (b2 > 150 && r2 < 100 && g2 < 150);


    // PURPLE CLASSIFICATION
    bool color1Purple = (r1 > 75 && b1 > 100 && g1 < 100);
    bool color2Purple = (r2 > 75 && b2 > 100 && g2 < 100);


    // BROWN CLASSIFICATION
    bool color1Brown = (r1 > 80 && r1 < 180 &&
                        g1 > 30 && g1 < 120 && b1 < 80);

    bool color2Brown = (r2 > 80 && r2 < 180 &&
                        g2 > 30 && g2 < 120 && b2 < 80);


    // PINK CLASSIFICATION
    bool color1Pink = (r1 > 200 && g1 > 100 && b1 > 100);
    bool color2Pink = (r2 > 200 && g2 > 100 && b2 > 100);


    // CYAN CLASSIFICATION
    bool color1Cyan = (g1 > 150 && b1 > 150 && r1 < 100);
    bool color2Cyan = (g2 > 150 && b2 > 150 && r2 < 100);


    // GRAYSCALE CLASSIFICATION
    bool color1Gray =
        (r1 > 80 && g1 > 80 && b1 > 80 &&
         r1 < 180 && g1 < 180 && b1 < 180);

    bool color2Gray =
        (r2 > 80 && g2 > 80 && b2 > 80 &&
         r2 < 180 && g2 < 180 && b2 < 180);


    // CHECK FOR RED-GREEN CONFUSION
    bool redGreen =
        (color1Red && color2Green) ||
        (color1Green && color2Red);


    // CHECK FOR OTHER POSSIBLE CONFUSION PAIRS
    bool yellowGreen =
        (color1Yellow && color2Green) ||
        (color1Green && color2Yellow);

    bool redBrown =
        (color1Red && color2Brown) ||
        (color1Brown && color2Red);

    bool bluePurple =
        (color1Blue && color2Purple) ||
        (color1Purple && color2Blue);


    // Protanopia and deuteranopia both commonly affect
    // red-green color discrimination.
    if (blindnessType == 1 || blindnessType == 2)
    {
        if (redGreen || yellowGreen || redBrown)
        {
            return true;
        }
    }

    // Blue and purple can also be difficult to distinguish
    // depending on the actual shades and viewing conditions.
    if (bluePurple)
    {
        return true;
    }

    // These variables are available for additional
    // classification rules as the program develops.
    (void)color1Orange;
    (void)color2Orange;
    (void)color1Pink;
    (void)color2Pink;
    (void)color1Cyan;
    (void)color2Cyan;
    (void)color1Gray;
    (void)color2Gray;

    return false;
}
// DISPLAY RESULTS
void displayResults(const Color& color1, const Color& color2,
                    bool difficult, int blindnessType)
{
    cout << "TEST RESULTS" << endl;

    cout << "\nColor 1: " << color1.name << endl;
    cout << "RGB: " << color1.rgb[0] << ", "
         << color1.rgb[1] << ", " << color1.rgb[2] << endl;

    cout << "\nColor 2: " << color2.name << endl;
    cout << "RGB: " << color2.rgb[0] << ", "
         << color2.rgb[1] << ", " << color2.rgb[2] << endl;

    if (blindnessType == 1)
    {
        cout << "\nColor blindness type: Protanopia" << endl;
    }
    else
    {
        cout << "\nColor blindness type: Deuteranopia" << endl;
    }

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
void saveResults(const Color& color1, const Color& color2,
                 bool difficult, int blindnessType)
{
    ofstream outputFile("colorblind_test_results.txt", ios::app);

    if (!outputFile)
    {
        cout << "\nUnable to save results to file." << endl;
        return;
    }

    outputFile << "Color 1: " << color1.name << " ("
               << color1.rgb[0] << ", "
               << color1.rgb[1] << ", "
               << color1.rgb[2] << ")" << endl;

    outputFile << "Color 2: " << color2.name << " ("
               << color2.rgb[0] << ", "
               << color2.rgb[1] << ", "
               << color2.rgb[2] << ")" << endl;

    if (blindnessType == 1)
    {
        outputFile << "Type: Protanopia" << endl;
    }
    else
    {
        outputFile << "Type: Deuteranopia" << endl;
    }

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
