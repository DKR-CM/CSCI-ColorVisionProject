// Author: Carlos Martinez Albino

#include "ColorTest.h"
using namespace std;


ColorTest::ColorTest() {
  name = "";
  firstColor = "";
  secondColor = "";
  result = "";
  suggestion = "";
}


void ColorTest::setName(string userName) {
  name = userName;
}


void ColorTest::setColors(string color1, string color2) {
  firstColor = color1;
  secondColor = color2;
}


void ColorTest::setResult(string testResult) {
  result = testResult;
}


void ColorTest::setSuggestion(string designSuggestion) {
  suggestion = designSuggestion;
}


string ColorTest::getName() const {
  return name;
}


string ColorTest::getFirstColor() const {
  return firstColor;
}


string ColorTest::getSecondColor() const {
  return secondColor;
}


string ColorTest::getResult() const {
  return result;
}


string ColorTest::getSuggestion() const {
  return suggestion;
}