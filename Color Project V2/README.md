*CSCI-ColorVisionProject*

> Description

>>Version 2.0

This is an updated version of my Color Vision Project where program asks the user for their name and two colors that they may have trouble telling apart.
The user can choose a color by entering the number or the HEX code. For example, 1 or #FF0000 will both choose Red.
After two colors are picked, the program gives the user a result and a suggestion that could make the colors easier to tell apart. 

> Getting Started

  >>Version 1.0

The first version was a simple Color Vision Assessment. It asked the user for their name and two colors they had trouble telling apart. The program compared the colors and gave the user a result.

Version 1 also checked for invalid number choices and allowed the user to repeat the assessment.

  >>Version 2.0 Updates

For Version 2, I added more features to the original program.
The user can now enter a color number or its HEX code, there now added vectors to store the color names, HEX codes, and test history. I also added an array that counts how many times each color is selected.
I added functions to separate the program into smaller parts. Some functions display the colors, check the user's choices, give suggestions, save results, and ask if the user wants to repeat the program.
I also added file input and output. The program saves the user's results to a file and can read the saved results later.
I changed the repeat variable from an integer to a bool and changed the main loop to a do-while loop. This made the repeat section work better than it did in Version 1.

> C++ Functions Used

The program uses variables to store the user's name, color choices, results, and other information.
I use cin and cout for input and output, if (else if, and else) statements to check the colors selected by the user and loops to go through vectors and arrays (While loops are used to check for invalid answers, and do-while loop is used to repeat the program).
The program now also includes the use of vectors to store the colors, HEX codes, and test history, as well as an array called colorCounters keeps track of how many times each color is selected.

 >>Functions

I used functions to make the program easier to organize.

Some of the functions are:

- showColorMenu() // displays the colors and HEX codes.
- analyzeColors() // checks the colors the user picked.
- giveDesignTip() // gives the user a color suggestion.
- displayHistory() // displays previous tests.
- updateCounter() // counts how many times a color is picked.
- saveReport() // saves the results.
- readPreviousReports() // reads saved results.
- runAgain() // checks if the user wants to repeat the program.

The program uses pass-by-value and pass-by-reference. Pass-by-reference is used when a function needs to work with the original vector.
I also use const when a function only needs to read a vector and does not need to change it.
The functions use different return types including void, string, int, and bool.

 >>File Input and Output

The program uses fstream for file input and output.
ofstream is used to save the user's results to colorReports.txt.
ifstream is used to read the saved results.
The program also checks if the file opened correctly with is_open() and closes the file with close() when it is finished.


>Running the Program

Version 2 uses two C++ files:

- main.cpp
- CSCI111-ProjectV.2.cpp

Both files need to be compiled together.

[ g++ --std=c++11 main.cpp CSCI111-ProjectV.2.cpp -o cvp
./cvp ]

>Example Program Run

Here is a simple example of the program running:

-----------------------------------------------------
Color Accessibility Helper
This program tests color combinations and gives
suggestions for making colors easier to identify.

Enter your first name: Carlos

Hello Carlos!

Choose a color that may be hard to identify.

1. Red - #FF0000
2. Green - #008000
3. Brown - #964B00
4. Blue - #0000FF
5. Purple - #800080
6. Yellow - #FFFF00
7. None

Enter the number or HEX code: 1

Choose a second color.
You can choose the same color again.

1. Red - #FF0000
2. Green - #008000
3. Brown - #964B00
4. Blue - #0000FF
5. Purple - #800080
6. Yellow - #FFFF00

Enter the number or HEX code: #008000

Color Accessibility Report
Name: Carlos
Result: Red and Green may be difficult to tell apart.
Suggestion: Try Blue and Orange instead of only Red and Green.

Tests completed: 1

Color counters:
Red: 1
Green: 1
Brown: 0
Blue: 0
Purple: 0
Yellow: 0

Test history:
1. Red (#FF0000) + Green (#008000)

This is an educational program and is not a medical diagnosis.
Your report was saved.

Would you like to test another combination?
1. Yes
2. No
Choice: 2

Thank you for using the program!
---------------------------------------------------------------------

>Goal of Version 2

My goal for Version 2 was to improve my first project and use more of the C++ topics we've gone over.
Version 1 mainly told the user which colors they may have trouble telling apart. Version 2 does the same thing, but with a color counter and test history log saved, as well as a small suggestion table based on the results.
I also wanted to practice using functions, vectors, arrays, loops, and file input and output in a larger program.