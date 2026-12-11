// Author: Carlos Martinez Albino

#ifndef COLORTEST_H
#define COLORTEST_H

#include <string>
using namespace std;

class ColorTest {
private:
    string name;
    string firstColor;
    string secondColor;
    string result;
    string suggestion;

public:
    ColorTest();

    void setName(string userName);
    void setColors(string color1, string color2);
    void setResult(string testResult);
    void setSuggestion(string designSuggestion);

    string getName() const;
    string getFirstColor() const;
    string getSecondColor() const;
    string getResult() const;
    string getSuggestion() const;
};

#endif