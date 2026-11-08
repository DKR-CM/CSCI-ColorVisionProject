// Author: Carlos Martinez

#include <iostream>
#include <string>
#include <vector>
using namespace std;

const int NUM_COLORS = 6;
const int NONE_CHOICE = 7;

void showColorMenu(const vector<string>& colors,
    const vector<string>& hexCodes);

string analyzeColors(int firstColor, int secondColor,
    const vector<string>& colors);

string giveDesignTip(int firstColor, int secondColor);

void addToHistory(vector<string>& history, string combination);

void displayHistory(const vector<string>& history);

void removeLastHistory(vector<string>& history);

void updateCounter(int counters[], int colorChoice);

void displayCounters(const int counters[], int size,
    const vector<string>& colors);
        bool isEven(int number);

int convertChoice(string choice);

string makeColorLabel(string color, string hexCode);

void saveReport(string name, string result, string tip,
    const vector<string>& history);
    void readPreviousReports();
    bool runAgain();
    bool removeLastTest();

int main()
{
    vector<string> colors = {
        "Red",
        "Green",
        "Brown",
        "Blue",
        "Purple",
        "Yellow"
    };

    vector<string> hexCodes = {
        "#FF0000",
        "#008000",
        "#964B00",
        "#0000FF",
        "#800080",
        "#FFFF00"
    };

    int colorCounters[NUM_COLORS] = {0, 0, 0, 0, 0, 0};
    vector<string> history;
    bool repeat;

    cout << "Color Accessibility Helper" << endl;
    cout << "This program tests color combinations and gives" << endl;
    cout << "suggestions for making colors easier to identify." << endl;
    cout << endl;

    do
    {
        string name;
        string firstInput;
        string secondInput;
        string result;
        string tip;
        string combination;

        int firstColor;
        int secondColor = 0;

        cout << "Enter your first name: ";
        cin >> name;

        cout << endl;
        cout << "Hello " << name << "!" << endl;
        cout << "Choose a color that may be hard to identify." << endl;
        cout << endl;

        showColorMenu(colors, hexCodes);
        cout << "7. None" << endl;

        cout << endl;
        cout << "Enter the number or HEX code: ";
        cin >> firstInput;

        firstColor = convertChoice(firstInput);

        while (firstColor < 1 || firstColor > NONE_CHOICE)
        {
            cout << "Invalid choice. Try again: ";
            cin >> firstInput;

            firstColor = convertChoice(firstInput);
        }

        if (firstColor == NONE_CHOICE)
        {
            result = "You did not report any color confusion.";

            tip = "Using labels and strong contrast can still make "
                  "colors easier for everyone to understand.";
        }
        else
        {
            updateCounter(colorCounters, firstColor);

            cout << endl;
            cout << "Choose a second color." << endl;
            cout << "You can choose the same color again." << endl;
            cout << endl;

            showColorMenu(colors, hexCodes);

            cout << endl;
            cout << "Enter the number or HEX code: ";
            cin >> secondInput;

            secondColor = convertChoice(secondInput);

            while (secondColor < 1 || secondColor > NUM_COLORS)
            {
                cout << "Invalid choice. Try again: ";
                cin >> secondInput;

                secondColor = convertChoice(secondInput);
            }

            updateCounter(colorCounters, secondColor);

            result = analyzeColors(firstColor, secondColor, colors);

            tip = giveDesignTip(firstColor, secondColor);

            combination =
                makeColorLabel(colors[firstColor - 1],
                               hexCodes[firstColor - 1])
                + " + "
                + makeColorLabel(colors[secondColor - 1],
                                 hexCodes[secondColor - 1]);

            addToHistory(history, combination);
        }

        cout << endl;
        cout << "Color Accessibility Report" << endl;
        cout << "Name: " << name << endl;
        cout << "Result: " << result << endl;
        cout << "Suggestion: " << tip << endl;

        cout << endl;
        cout << "Tests completed: " << history.size() << endl;

        if (isEven(history.size()))
        {
            cout << "The number of tests is even." << endl;
        }
        else
        {
            cout << "The number of tests is odd." << endl;
        }

        cout << endl;
        cout << "Color counters:" << endl;
        displayCounters(colorCounters, NUM_COLORS, colors);

        cout << endl;
        cout << "Test history:" << endl;
        displayHistory(history);

        cout << endl;
        cout << "This is an educational program and is not a "
             << "medical diagnosis." << endl;

        saveReport(name, result, tip, history);

        cout << "Your report was saved." << endl;

        repeat = runAgain();

        cout << endl;

    } while (repeat);

    cout << "Final test history:" << endl;
    displayHistory(history);

    if (!history.empty())
    {
        cout << endl;
        cout << "Your last test was: " << history.back() << endl;

        if (removeLastTest())
        {
            removeLastHistory(history);
            cout << "The last test was removed." << endl;
        }
    }

    cout << endl;
    cout << "Saved reports:" << endl;
    readPreviousReports();

    cout << endl;
    cout << "Thank you for using the program!" << endl;

    return 0;
}