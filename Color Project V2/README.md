\# CSCI-ColorVisionProject



Project code files:

\- `main.cpp`

\- `CSCI111-ProjectV.2.cpp`



\## Description



\*\*Version 2.0\*\*



This program is an updated version of my Color Vision Project. It asks the user for their name and two colors that they may have trouble telling apart.



The user can choose a color by entering its number or HEX code. For example, `1` and `#FF0000` both select Red.



After choosing two colors, the program gives a result and a suggestion for making the colors easier to tell apart. Some suggestions include using different colors, stronger contrast, labels, or patterns.



This program is only for educational purposes and is not a medical diagnosis.



\## What I Added in Version 2



For Version 2, I added:



\- HEX codes for the colors.

\- Vectors to store colors, HEX codes, and test history.

\- An array to count how many times each color is picked.

\- Functions to make the program easier to organize.

\- File input and output to save the results.

\- A `do-while` loop to repeat the program.

\- A `bool` to decide if the program should repeat.

\- Color suggestions to make combinations easier to identify.

\- Input checking for the user's choices.

\- Two C++ files instead of putting everything into one file.



\## C++ Fundamentals



This program uses variables to store the user's name, color choices, and results.



It uses `cin` to get information from the user and `cout` to display information.



The program uses `if`, `else if`, and `else` to check which colors the user picked.



It also uses `for`, `while`, and `do-while` loops. The loops are used to display colors, check user input, and repeat the program.



\## Arrays and Vectors



A vector is used to store the color names:



```cpp

vector<string> colors = {

&#x20;   "Red",

&#x20;   "Green",

&#x20;   "Brown",

&#x20;   "Blue",

&#x20;   "Purple",

&#x20;   "Yellow"

};

```



Another vector stores the HEX codes and another stores the user's test history.



An array called `colorCounters` keeps track of how many times each color is selected.



The program also uses vector functions such as `push\_back()`, `pop\_back()`, `back()`, `empty()`, and `size()`.



\## Functions



I used functions to separate the program into smaller parts.



Some of the functions are:



\- `showColorMenu()` displays the colors and HEX codes.

\- `analyzeColors()` checks the colors the user picked.

\- `giveDesignTip()` gives the user a color suggestion.

\- `displayHistory()` displays previous tests.

\- `updateCounter()` counts how many times a color is picked.

\- `saveReport()` saves the results.

\- `readPreviousReports()` reads saved results.

\- `runAgain()` checks if the user wants to repeat the program.



The program uses both pass-by-value and pass-by-reference.



An example of pass-by-value is:



```cpp

string giveDesignTip(int firstColor, int secondColor);

```



An example of pass-by-reference is:



```cpp

void addToHistory(vector<string>\& history, string combination);

```



The `\&` lets the function work with the original vector instead of making another copy.



I also use `const` when a function only needs to read a vector and should not change it.



The functions have different return types including `void`, `string`, `int`, and `bool`.



\## File Input and Output



The program uses `fstream` to save and read results.



`ofstream` saves the user's results to `colorReports.txt`.



The program uses `.is\_open()` to make sure the file opened and `.close()` when it is finished with the file.



`ifstream` is used to read the saved results.



\## Developer



Carlos Martinez Albino



\## Compiling the Program



Version 2 has two C++ files, so they need to be compiled together.



```text

g++ --std=c++11 main.cpp CSCI111-ProjectV.2.cpp -o cvp

./cvp

```



\## Example



Here is a short example:



```text

Color Accessibility Helper



Enter your first name: Carlos



Hello Carlos!

Choose a color that may be hard to identify.



1\. Red - #FF0000

2\. Green - #008000

3\. Brown - #964B00

4\. Blue - #0000FF

5\. Purple - #800080

6\. Yellow - #FFFF00

7\. None



Enter the number or HEX code: 1



Choose a second color.



Enter the number or HEX code: #008000



Color Accessibility Report

Name: Carlos

Result: Red and Green may be difficult to tell apart.

Suggestion: Try Blue and Orange instead of only Red and Green.



Tests completed: 1



Would you like to test another combination?

1\. Yes

2\. No

Choice: 2



Thank you for using the program!

```



\## Purpose of Version 2



The goal of Version 2 was to improve my first project and make it more useful. Version 1 mainly told the user which colors they may have trouble telling apart. Version 2 also gives suggestions that can help make color combinations easier to understand.



I also used newer C++ topics that I learned, such as functions, vectors, arrays, loops, and file input and output.

