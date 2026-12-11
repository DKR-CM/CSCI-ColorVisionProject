# CSCI-ColorVisionProject
 // Project code name CSCI111-ProjectV.1.cpp

## Description

**version 1.0**

This prorgam is a simple Color Vision Assessment that asks the user for their name and which colors they have trouble telling apart.
It compares their answers to common color combinations and gives an educational result based on their choices.
The program also checks for invalid answers and allows the user to repeat the assesmant. 


## Developer

Carlos Martinez Albino

## Example

To run the program, give the following commands:

```
g++ --std=c++11 *.cpp -o cvp
./cvp
```

Here is an example of the program running:

```
Hello what is your name? Carlos 

Hello Carlos!

Which colors do you find confusing?
Choose one color first.
1. Red
2. Green
3. Brown
4. Blue
5. Purple
6. Yellow
7. I know all these colors
Enter choice: 4

Choose another color you sometimes confuse.
If you only have trouble with one color, enter the same color again.
1. Red
2. Green
3. Brown
4. Blue
5. Purple
6. Yellow
Enter choice: 5

Results for Carlos:
You reported difficulty with Blue and Purple.
Some people with color vision differences can confuse these colors.

This program is only an educational assessment.
It is not a medical diagnosis.

Would you like to take the assessment again?
1. Yes
2. No
Enter choice: 1

Hello what is your name? Carlos

Hello Carlos!

Which colors do you find confusing?
Choose one color first.
1. Red
2. Green
3. Brown
4. Blue
5. Purple
6. Yellow
7. I know all these colors
Enter choice: 1

Choose another color you sometimes confuse.
If you only have trouble with one color, enter the same color again.
1. Red
2. Green
3. Brown
4. Blue
5. Purple
6. Yellow
Enter choice: 3

Results for Carlos:
You reported difficulty with Red and Brown.
Some red-green color vision differences can make these colors harder to tell apart.

This program is only an educational assessment.
It is not a medical diagnosis.

Would you like to take the assessment again?
1. Yes
2. No
Enter choice: 1

Hello what is your name? Carlos

Hello Carlos!

Which colors do you find confusing?
Choose one color first.
1. Red
2. Green
3. Brown
4. Blue
5. Purple
6. Yellow
7. I know all these colors
Enter choice: 4

Choose another color you sometimes confuse.
If you only have trouble with one color, enter the same color again.
1. Red
2. Green
3. Brown
4. Blue
5. Purple
6. Yellow
Enter choice: 6

Results for Carlos:
You reported difficulty with Blue and Yellow.
This may be similar to blue-yellow color vision deficiency.
You may have difficulty telling some blues and yellows apart.

This program is only an educational assessment.
It is not a medical diagnosis.

Would you like to take the assessment again?
1. Yes
2. No
Enter choice: 1

Hello what is your name? Carlos

Hello Carlos!

Which colors do you find confusing?
Choose one color first.
1. Red
2. Green
3. Brown
4. Blue
5. Purple
6. Yellow
7. I know all these colors
Enter choice: 7

You said that you can identify all of these colors.
You did not report any color confusion.

This program is only an educational assessment.
It is not a medical diagnosis.

Would you like to take the assessment again?
1. Yes
2. No
Enter choice: 1

Hello what is your name? Carlos

Hello Carlos!

Which colors do you find confusing?
Choose one color first.
1. Red
2. Green
3. Brown
4. Blue
5. Purple
6. Yellow
7. I know all these colors
Enter choice: 7

You said that you can identify all of these colors.
You did not report any color confusion.

This program is only an educational assessment.
It is not a medical diagnosis.

Would you like to take the assessment again?
1. Yes
2. No
Enter choice: 1

Hello what is your name? 0

Hello 0!

Which colors do you find confusing?
Choose one color first.
1. Red
2. Green
3. Brown
4. Blue
5. Purple
6. Yellow
7. I know all these colors
Enter choice: 0
Invalid answer. Enter a number from 1 to 7: 7

You said that you can identify all of these colors.
You did not report any color confusion.

This program is only an educational assessment.
It is not a medical diagnosis.

Would you like to take the assessment again?
1. Yes
2. No
Enter choice: 1

Hello what is your name? Carlos

Hello Carlos!

Which colors do you find confusing?
Choose one color first.
1. Red
2. Green
3. Brown
4. Blue
5. Purple
6. Yellow
7. I know all these colors
Enter choice: 8
Invalid answer. Enter a number from 1 to 7: 1

Choose another color you sometimes confuse.
If you only have trouble with one color, enter the same color again.
1. Red
2. Green
3. Brown
4. Blue
5. Purple
6. Yellow
Enter choice: 2

Results for Carlos:
You reported difficulty with Red and Green.
This may be similar to red-green color vision deficiency.
You may have difficulty telling some reds and greens apart.

This program is only an educational assessment.
It is not a medical diagnosis.

Would you like to take the assessment again?
1. Yes
2. No
Enter choice: 2

Thank you for using the Color Vision Assessment!
```



>>> Version 3.0 Updates

Version 3 adds a ColorTest class to the program. I used the class to keep information about each color test together, including the user's name, the two colors selected, the result, and the suggestion.

The class uses private variables and public setters and getters. The setters are used to save information into the ColorTest object and the getters are used to read the information later when displaying or saving the report.

I also updated the color checking to include more color combinations such as Green and Blue and Green and Brown. The program still gives suggestions for making colors easier to tell apart.

I reorganized my functions so the function prototypes are above main and the function definitions are below main. This fixes the organization problem from Version 2.

Version 3 still uses vectors, an array, loops, decisions, pass-by-value, pass-by-reference, and file input and output from the previous version.



Version 3.0

This program is a Color Accessibility Helper. It asks the user for their name and two colors they may have trouble telling apart. The user can choose a color using its number or HEX code.

The program checks the two colors and gives the user a result and a suggestion. The suggestions can include using different colors, stronger contrast, labels, or patterns.

The program also keeps track of the colors selected, saves reports to a file, and can display previously saved reports.

This program is for educational purposes and is not a medical diagnosis.

Getting Started


> Version 1.0

Version 1 started as a simple Color Vision Assessment. It asked the user for their name and two colors they had trouble telling apart. It checked the colors and gave the user a result.

The program also checked for invalid choices and allowed the user to repeat the assessment.

> Version 2.0 Updates

Version 2 added more C++ features and made the program more useful.

I added HEX codes so a color could be selected using a number or HEX code. I added vectors for the colors, HEX codes, and test history. I also added an array to count how many times each color was selected.

I added functions to separate different jobs in the program. I also added file input and output so results could be saved and read later.

The repeat variable was changed to a bool and the main loop was changed to a do-while loop.

> Version 3.0 Updates

Version 3 adds a ColorTest class. I created the class to keep information about one color test together. It stores the user's name, first color, second color, result, and suggestion.

The variables inside the class are private. I use public setters to change the information and getters to read the information.

For example, setName() saves the user's name in the object and getName() returns the saved name.

I also added more color combinations, including Green and Blue and Green and Brown.

I reorganized my regular functions so their prototypes are above main and their definitions are below main. This improves the organization from Version 2.

Version 3 still uses the C++ features from the previous versions, including variables, input and output, decisions, loops, vectors, an array, functions, pass-by-value, pass-by-reference, and file input and output.

>> C++ Fundamentals

The program uses different variables and data types including string, int, and bool.

cin is used to get information from the user and cout is used to display information.

The program uses if, else if, and else statements to make decisions based on the colors selected.

It uses for loops to go through vectors and the counter array. While loops check for invalid input. A do-while loop repeats the color test when the user chooses to continue.

Arrays and Vectors

The colors and HEX codes are stored in vectors.

A history vector stores the color combinations tested by the user.

The colorCounters array keeps track of how many times each color is selected.

The program uses vector functions such as push_back(), empty(), and size().

Functions

I use functions to separate the program into smaller jobs instead of putting everything inside main.

Some of the functions are:

showColorMenu() displays the colors and HEX codes.

convertChoice() changes the user's color input into a number.

analyzeColors() checks the two colors selected.

giveDesignTip() gives the user a suggestion.

addToHistory() adds a color combination to the history.

displayHistory() displays the test history.

updateCounter() increases the counter for a selected color.

displayCounters() displays how many times each color was selected.

saveReport() saves a test to a file.

readPreviousReports() reads saved tests.

runAgain() checks if the user wants to repeat the program.

The program uses pass-by-value when a function only needs the value of a variable. For example, firstColor and secondColor are passed by value to giveDesignTip() because that function does not need to change them.

The program uses pass-by-reference when a function needs to work with the original value. The history vector is passed by reference to addToHistory() because the function needs to add a new test to the original vector.

I use const with some reference parameters when the function only needs to read the information and should not change it.

The functions also use different return types including void, int, string, and bool.

>> ColorTest Class

I created the ColorTest class to keep information about each color test together.

The class stores:

The user's name

The first color

The second color

The result

The suggestion

These variables are private so they cannot be directly changed outside of the class.

The class has public setters such as setName(), setColors(), setResult(), and setSuggestion(). These are used to save information in the object.

The getters such as getName(), getFirstColor(), getResult(), and getSuggestion() are used to get the information back from the object.

The constructor gives a new ColorTest object empty starting values.

In main, a ColorTest object is created with:

ColorTest test;

The program then uses the setters to store the current test information and the getters to display or save it.

>> File Input and Output

The program uses file input and output so the user's results can still be viewed after the program closes.
ofstream is used in saveReport() to write the ColorTest information to colorReports.txt.
The program uses is_open() to make sure the file opened before trying to write to it. It uses close() when it is finished with the file.
ifstream is used in readPreviousReports() to open the saved file. getline() reads the saved information one line at a time.

>> Program Organization

The project uses three code files:

main.cpp contains main, the regular function prototypes, and the regular function definitions.

ColorTest.h contains the ColorTest class.

ColorProject.V3.cpp contains the definitions for the ColorTest class functions.
I organized it this way to keep the class separate from the main program while keeping my regular function prototypes above main and their definitions below main.

>> How the Program Runs

The program starts by creating the color vectors, HEX code vector, counter array, and history vector. When a test starts, a ColorTest object is created. The program asks for the user's name and two colors. The program checks the choices, updates the color counters, analyzes the colors, and creates a suggestion. The information is saved in the ColorTest object. The program then displays the result, adds the combination to the history, and saves the report to a file. At the end of the test, the user can choose to run another test. If the user chooses Yes, the do-while loop starts another test.