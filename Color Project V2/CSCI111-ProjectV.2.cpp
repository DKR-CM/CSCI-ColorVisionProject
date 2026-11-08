// Author: Carlos Martinez

#include <iostream>
#include <string>
#include <vector>
#include <fstream>
using namespace std;


void showColorMenu(const vector<string>& colors,
                   const vector<string>& hexCodes)
{
    for (size_t i = 0; i < colors.size(); i++)
    {
        cout << i + 1 << ". "
             << colors[i]
             << " - "
             << hexCodes[i]
             << endl;
    }
}


string analyzeColors(int firstColor, int secondColor,
                     const vector<string>& colors)
{
    if ((firstColor == 1 && secondColor == 2) ||
        (firstColor == 2 && secondColor == 1))
    {
        return "Red and Green may be difficult to tell apart.";
    }
    else if ((firstColor == 4 && secondColor == 6) ||
             (firstColor == 6 && secondColor == 4))
    {
        return "Blue and Yellow may be difficult to tell apart.";
    }
    else if ((firstColor == 4 && secondColor == 5) ||
             (firstColor == 5 && secondColor == 4))
    {
        return "Blue and Purple may be difficult to tell apart.";
    }
    else if ((firstColor == 1 && secondColor == 3) ||
             (firstColor == 3 && secondColor == 1))
    {
        return "Red and Brown may be difficult to tell apart.";
    }
    else if (firstColor == secondColor)
    {
        return "You mainly reported trouble with "
               + colors[firstColor - 1] + ".";
    }
    else
    {
        return "You selected "
               + colors[firstColor - 1]
               + " and "
               + colors[secondColor - 1]
               + ".";
    }
}


string giveDesignTip(int firstColor, int secondColor)
{
    if ((firstColor == 1 && secondColor == 2) ||
        (firstColor == 2 && secondColor == 1))
    {
        return "Try Blue and Orange instead of only Red and Green.";
    }
    else if ((firstColor == 4 && secondColor == 6) ||
             (firstColor == 6 && secondColor == 4))
    {
        return "Use labels or patterns with Blue and Yellow.";
    }
    else if ((firstColor == 4 && secondColor == 5) ||
             (firstColor == 5 && secondColor == 4))
    {
        return "Use more contrast between Blue and Purple.";
    }
    else if ((firstColor == 1 && secondColor == 3) ||
             (firstColor == 3 && secondColor == 1))
    {
        return "Use labels when using Red and Brown together.";
    }
    else
    {
        return "Use strong contrast, labels, or patterns.";
    }
}


void addToHistory(vector<string>& history, string combination)
{
    history.push_back(combination);
}


void displayHistory(const vector<string>& history)
{
    if (history.empty())
    {
        cout << "No tests have been completed." << endl;
    }
    else
    {
        for (size_t i = 0; i < history.size(); i++)
        {
            cout << i + 1 << ". " << history[i] << endl;
        }
    }
}


void removeLastHistory(vector<string>& history)
{
    if (!history.empty())
    {
        history.pop_back();
    }
}


void updateCounter(int counters[], int colorChoice)
{
    counters[colorChoice - 1]++;
}


void displayCounters(const int counters[], int size,
                     const vector<string>& colors)
{
    for (int i = 0; i < size; i++)
    {
        cout << colors[i] << ": " << counters[i] << endl;
    }
}


bool isEven(int number)
{
    return number % 2 == 0;
}


int convertChoice(string choice)
{
    if (choice == "1" || choice == "#FF0000" ||
        choice == "#ff0000")
    {
        return 1;
    }
    else if (choice == "2" || choice == "#008000")
    {
        return 2;
    }
    else if (choice == "3" || choice == "#964B00" ||
             choice == "#964b00")
    {
        return 3;
    }
    else if (choice == "4" || choice == "#0000FF" ||
             choice == "#0000ff")
    {
        return 4;
    }
    else if (choice == "5" || choice == "#800080")
    {
        return 5;
    }
    else if (choice == "6" || choice == "#FFFF00" ||
             choice == "#ffff00")
    {
        return 6;
    }
    else if (choice == "7")
    {
        return 7;
    }
    else
    {
        return 0;
    }
}


string makeColorLabel(string color, string hexCode)
{
    return color + " (" + hexCode + ")";
}


void saveReport(string name, string result, string tip,
                const vector<string>& history)
{
    ofstream outputFile("colorReports.txt", ios::app);

    if (outputFile.is_open())
    {
        outputFile << "Color Accessibility Report" << endl;
        outputFile << "Name: " << name << endl;
        outputFile << "Result: " << result << endl;
        outputFile << "Suggestion: " << tip << endl;
        outputFile << "Tests: "
                   << to_string(history.size())
                   << endl;
        outputFile << endl;

        outputFile.close();
    }
    else
    {
        cout << "The report file could not be opened." << endl;
    }
}


void readPreviousReports()
{
    ifstream inputFile("colorReports.txt");
    string line;

    if (inputFile.is_open())
    {
        while (getline(inputFile, line))
        {
            cout << line << endl;
        }

        inputFile.close();
    }
    else
    {
        cout << "There are no saved reports." << endl;
    }
}


bool runAgain()
{
    int choice;

    cout << endl;
    cout << "Would you like to test another combination?" << endl;
    cout << "1. Yes" << endl;
    cout << "2. No" << endl;
    cout << "Choice: ";
    cin >> choice;

    while (choice != 1 && choice != 2)
    {
        cout << "Enter 1 for Yes or 2 for No: ";
        cin >> choice;
    }

    return choice == 1;
}


bool removeLastTest()
{
    int choice;

    cout << "Would you like to remove your last test?" << endl;
    cout << "1. Yes" << endl;
    cout << "2. No" << endl;
    cout << "Choice: ";
    cin >> choice;

    while (choice != 1 && choice != 2)
    {
        cout << "Enter 1 for Yes or 2 for No: ";
        cin >> choice;
    }

    return choice == 1;
}