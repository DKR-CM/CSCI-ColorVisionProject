// Author: Carlos Martinez Albino

#include <iostream>
#include <fstream>
#include <string>
#include <vector>
#include "ColorTest.h"
using namespace std;

const int NUM_COLORS = 6;
const int NONE_CHOICE = 7;


// Function prototypes

void showColorMenu(const vector<string>& colors, const vector<string>& hexCodes);

int convertChoice(string choice);

string analyzeColors(int firstColor, int secondColor, const vector<string>& colors);

string giveDesignTip(int firstColor, int secondColor);

void addToHistory(vector<string>& history, string combination);

void displayHistory(const vector<string>& history);

void updateCounter(int counters[], int colorChoice);

void displayCounters(const int counters[], int size, const vector<string>& colors);

void saveReport(const ColorTest& test);

void readPreviousReports();

bool runAgain();


int main() {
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
    cout << "Version 3.0" << endl;
    cout << endl;

    do {
      ColorTest test;

      string name;
      string firstInput;
      string secondInput;
      string result;
      string suggestion;
      string combination;

      int firstColor;
      int secondColor = 0;

      cout << "Enter your first name: ";
      cin >> name;

      test.setName(name);

      cout << endl;
      cout << "Choose a color that may be hard to identify." << endl;
      cout << endl;

      showColorMenu(colors, hexCodes);

      cout << "7. None" << endl;

      cout << endl;
      cout << "Enter the number or HEX code: ";
      cin >> firstInput;

      firstColor = convertChoice(firstInput);

      while (firstColor < 1 || firstColor > NONE_CHOICE) {
          cout << "Invalid choice. Try again: ";
          cin >> firstInput;
          firstColor = convertChoice(firstInput);
        }


        if (firstColor == NONE_CHOICE) {
          test.setColors("None", "None");
          result = "You did not report any color confusion.";
          suggestion =  "Use labels and strong contrast to make "  "colors easier to understand.";
        }
        else {
          updateCounter(colorCounters, firstColor);
          cout << endl;
          cout << "Choose a second color." << endl;
          cout << endl;

          showColorMenu(colors, hexCodes);
          cout << endl;
          cout << "Enter the number or HEX code: ";
          cin >> secondInput;
          secondColor = convertChoice(secondInput);

          while (secondColor < 1 || secondColor > NUM_COLORS) {
              cout << "Invalid choice. Try again: ";
              cin >> secondInput;
              secondColor = convertChoice(secondInput);
            }

            updateCounter(colorCounters, secondColor);
            test.setColors(colors[firstColor - 1], colors[secondColor - 1]); result = analyzeColors(firstColor, secondColor, colors);
          
            suggestion = giveDesignTip(firstColor, secondColor);

            combination =  colors[firstColor - 1]  + " ("  + hexCodes[firstColor - 1]  + ") + "  + colors[secondColor - 1]  + " ("  + hexCodes[secondColor - 1]    + ")";  addToHistory(history, combination);
        }

      test.setResult(result);
      test.setSuggestion(suggestion);


      cout << endl;
      cout << "Color Accessibility Report" << endl;
      cout << "Name: " << test.getName() << endl;
      cout << "Colors: " << test.getFirstColor() << " and " << test.getSecondColor() << endl;
      cout << "Result: " << test.getResult() << endl;
      cout << "Suggestion: " << test.getSuggestion() << endl;


      cout << endl;
      cout << "Color counters:" << endl;

      displayCounters(colorCounters, NUM_COLORS, colors);


      cout << endl;
      cout << "Test history:" << endl;

      displayHistory(history);


      saveReport(test);

      cout << endl;
      cout << "Your report was saved." << endl;

      repeat = runAgain();

      cout << endl;

    } while (repeat);


    cout << "Previous saved reports:" << endl;
    cout << endl;

    readPreviousReports();

    cout << endl;
    cout << "Thank you for using the program!" << endl;

    return 0;
}


// Displays the colors and HEX codes

void showColorMenu(const vector<string>& colors, const vector<string>& hexCodes) {
  for (size_t i = 0; i < colors.size(); i++) {
      cout << i + 1 << ". " << colors[i] << " - " << hexCodes[i] << endl;
    }
}


// Changes the user's choice into a number

int convertChoice(string choice) {
    if (choice == "1" ||  choice == "#FF0000" ||  choice == "#ff0000") {
      return 1;
    }
    else if (choice == "2" || choice == "#008000") {
      return 2;
    }
    else if (choice == "3" || choice == "#964B00" || choice == "#964b00") {
      return 3;
    }
    else if (choice == "4" || choice == "#0000FF" || choice == "#0000ff") {
      return 4;
    }
    else if (choice == "5" || choice == "#800080") {
      return 5;
    }
    else if (choice == "6" || choice == "#FFFF00" || choice == "#ffff00") {
      return 6;
    }
    else if (choice == "7") {
      return 7;
    }
    else {
      return 0;
    }
}


// Checks the two colors picked by the user

string analyzeColors(int firstColor, int secondColor, const vector<string>& colors) {
    if ((firstColor == 1 && secondColor == 2) ||  (firstColor == 2 && secondColor == 1)) {
      return "Red and Green may be difficult to tell apart.";
    }
    else if ((firstColor == 4 && secondColor == 6) || (firstColor == 6 && secondColor == 4)) {
      return "Blue and Yellow may be difficult to tell apart.";
    }
    else if ((firstColor == 4 && secondColor == 5) || (firstColor == 5 && secondColor == 4)) {
      return "Blue and Purple may be difficult to tell apart.";
    }
    else if ((firstColor == 1 && secondColor == 3) || (firstColor == 3 && secondColor == 1)) {
      return "Red and Brown may be difficult to tell apart.";
    }
    else if (firstColor == secondColor) {
      return "You mainly reported trouble with " + colors[firstColor - 1] + ".";
    }
    else {
      return "You selected " + colors[firstColor - 1] + " and " + colors[secondColor - 1] + ".";
    }
}


// Gives the user a design suggestion

string giveDesignTip(int firstColor, int secondColor)
{
    if ((firstColor == 1 && secondColor == 2) || (firstColor == 2 && secondColor == 1)) {
      return "Try Blue and Orange instead of " "only Red and Green.";
    }
    else if ((firstColor == 4 && secondColor == 6) || (firstColor == 6 && secondColor == 4)) {
      return "Use labels or patterns with Blue and Yellow.";
    }
    else if ((firstColor == 4 && secondColor == 5) || (firstColor == 5 && secondColor == 4)) {
      return "Use more contrast between Blue and Purple.";
    }
    else if ((firstColor == 1 && secondColor == 3) || (firstColor == 3 && secondColor == 1)) {
      return "Use labels when using Red and Brown together.";
    }
    else {
      return "Use strong contrast, labels, or patterns.";
    }
}


// Adds a test to the original history vector

void addToHistory(vector<string>& history, string combination) {
  history.push_back(combination);
}


// Displays the test history

void displayHistory(const vector<string>& history) {
  if (history.empty()) {
      cout << "No tests have been completed." << endl;
    }
  else {
        for (size_t i = 0; i < history.size(); i++) {
          cout << i + 1 << ". " << history[i] << endl;
        }
    }
}


// Adds one to the selected color counter

void updateCounter(int counters[], int colorChoice) {
  counters[colorChoice - 1]++;
}


// Displays the color counters

void displayCounters(const int counters[], int size, const vector<string>& colors) {
    for (int i = 0; i < size; i++) {
      cout << colors[i] << ": " << counters[i] << endl;
    }
}


// Saves the ColorTest object to a file

void saveReport(const ColorTest& test) {
  ofstream outputFile("colorReports.txt", ios::app);

  if (outputFile.is_open()) {
    outputFile << "Color Accessibility Report" << endl;

    outputFile << "Name: " << test.getName() << endl;

    outputFile << "Colors: " << test.getFirstColor() << " and " << test.getSecondColor() << endl;

    outputFile << "Result: " << test.getResult() << endl;

    outputFile << "Suggestion: " << test.getSuggestion() << endl;

    outputFile << endl;

    outputFile.close();
    }
  else {
    cout << "The report file could not be opened." << endl;
    }
}


// Reads reports that were saved before

void readPreviousReports() {
  ifstream inputFile("colorReports.txt");

  string line;

  if (inputFile.is_open()) {
      while (getline(inputFile, line)) {
          cout << line << endl;
        }

      inputFile.close();
    }
    else {
      cout << "There are no saved reports." << endl;
    }
}


// Checks if the user wants to run the program again

bool runAgain() {
  int choice;

  cout << endl;
  cout << "Would you like to test another combination?" << endl;

  cout << "1. Yes" << endl;
  cout << "2. No" << endl;

  cout << "Choice: ";
  cin >> choice;

  while (choice != 1 && choice != 2) {
      cout << "Enter 1 for Yes or 2 for No: ";
      cin >> choice;
    }

    if (choice == 1) {
      return true;
    }
    else {
      return false;
    }
}