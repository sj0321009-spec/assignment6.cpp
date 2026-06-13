/*
    Name: Syed Jehangir
    Course: COSC 1437
    Assignment: Assignment 6 - User Defined Functions
    Date: June 12, 2026

    Description:
    This program demonstrates user-defined functions,
    predefined math functions, reference parameters,
    static variables, function overloading, and
    default parameters.
*/

#include <iostream>
#include <iomanip>
#include <string>
#include <cmath>

using namespace std;

// === PART 2: Function Prototype ===
double calcTax(double income, double rate);

// === PART 3: Void Functions ===
/*
 * Function: printHeader
 * Purpose: Prints a formatted course header.
 * Parameters: string courseTitle
 * Return: void
 */
void printHeader(string courseTitle) {
    cout << "----------------------------------------" << endl;
    cout << "           " << courseTitle << "            " << endl;
    cout << "----------------------------------------" << endl;
}

/*
 * Function: displayResult
 * Purpose: Prints a formatted numeric result with a label.
 * Parameters: string label, double value
 * Return: void
 */
void displayResult(string label, double value) {
    cout << label << fixed << setprecision(2) << value << endl;
}

// === PART 1: Predefined Functions ===
/*
 * Function: mathSummary
 * Purpose: Computes and displays various math operations using <cmath>.
 * Parameters: double x
 * Return: void
 */
void mathSummary(double x) {
    cout << "Math Summary for x = " << x << endl;
    cout << "------------------------" << endl;
    cout << "Square Root:          " << sqrt(x) << endl;
    cout << "Power of 3:           " << pow(x, 3) << endl;
    cout << "Ceiling:              " << ceil(x) << endl;
    cout << "Floor:                " << floor(x) << endl;
    cout << "Absolute Value *-1:   " << abs(x * -1) << endl << endl;
}

// === PART 2: Value-Returning Function ===
/*
 * Function: calcTax
 * Purpose: Calculates the tax owed based on income and tax rate.
 * Parameters: double income, double rate
 * Return: double (tax owed)
 */
double calcTax(double income, double rate) {
    return income * rate;
}

// === PART 4: Value vs. Reference Parameters ===
/*
 * Function: convertTime
 * Purpose: Breaks total seconds into whole minutes and remaining seconds.
 * Parameters: int totalSeconds (value), int &minutes (ref), int &seconds (ref)
 * Return: void
 */
void convertTime(int totalSeconds, int &minutes, int &seconds) {
    minutes = totalSeconds / 60;
    seconds = totalSeconds % 60;
    
    // Explanation: minutes and seconds must be reference parameters because 
    // a void function cannot return multiple values via a return statement. 
    // By passing them by reference, the function modifies the original 
    // variables residing in the main() function directly.
}

// === PART 5: Scope and Static Variables ===
/*
 * Function: countCalls
 * Purpose: Tracks and prints how many times this function is called.
 * Parameters: none
 * Return: void
 */
void countCalls() {
    // Explanation: A static variable is initialized only once when the program starts, 
    // and retains its value between function calls. A regular local variable is 
    // re-created and initialized every time the function runs.
    static int callCount = 0; 
    callCount++;
    cout << "countCalls has been called " << callCount << " time(s)." << endl;
}

// === PART 6: Function Overloading ===
/*
 * Functions: displayBox
 * Purpose: Prints hollow box outlines out of asterisks.
 * Parameters: int width, optional int height
 * Return: void
 */
void displayBox(int width) {
    cout << "\nSquare Box (" << width << "x" << width << "):" << endl;
    for (int i = 0; i < width; i++) {
        for (int j = 0; j < width; j++) {
            if (i == 0 || i == width - 1 || j == 0 || j == width - 1)
                cout << "*";
            else
                cout << " ";
        }
        cout << endl;
    }
}

void displayBox(int width, int height) {
    cout << "\nRectangular Box (" << width << "x" << height << "):" << endl;
    for (int i = 0; i < height; i++) {
        for (int j = 0; j < width; j++) {
            if (i == 0 || i == height - 1 || j == 0 || j == width - 1)
                cout << "*";
            else
                cout << " ";
        }
        cout << endl;
    }
}

// === PART 7: Default Parameters ===
/*
 * Function: calcShipping
 * Purpose: Calculates shipping cost based on weight, rate, and base fee.
 * Parameters: double weight, double ratePerPound (default 1.50), double baseFee (default 5.00)
 * Return: double (total shipping cost)
 */
double calcShipping(double weight, double ratePerPound = 1.50, double baseFee = 5.00){
    return baseFee + (weight * ratePerPound);
}

// === MAIN DRIVER ===
int main() {
    // 1. Course Header
    printHeader("CS 101: C++ Programming");

    // 2. Predefined Math Functions (Part 1)
    mathSummary(9.0);
    mathSummary(5.75);

    // 3. Value-Returning Function & Tax Calculation (Part 2 & 3)
    double userIncome, userRate, taxOwed;
    cout << "Enter gross income: $";
    cin >> userIncome;
    cout << "Enter tax rate as a decimal (e.g., 0.25): ";
    cin >> userRate;
    
    taxOwed = calcTax(userIncome, userRate);
    cout << endl;
    displayResult("Tax Owed: $", taxOwed);
    cout << endl;

    // 4. Value vs. Reference Parameters (Part 4)
    int inputSeconds, convertedMins, convertedSecs;
    cout << "Enter total seconds to convert: ";
    cin >> inputSeconds;
    convertTime(inputSeconds, convertedMins, convertedSecs);
    cout << inputSeconds << " seconds is equal to: ";
    displayResult("Minutes: ", convertedMins);
    displayResult("Seconds: ", convertedSecs);
    cout << endl;

    // 5. Static Variables (Part 5)
    cout << "Tracking function calls:" << endl;
    countCalls();
    countCalls();
    countCalls();
    countCalls();

    // 6. Function Overloading (Part 6)
    displayBox(5);
    displayBox(7, 4);

    // 7. Default Parameters (Part 7)
    double weight = 10.0;
    cout << "\nShipping Cost Tests (Weight: " << weight << " lbs)" << endl;
    cout << "All three arguments:         $" << calcShipping(weight, 2.00, 6.00) << endl;
    cout << "Weight and ratePerPound:     $" << calcShipping(weight, 2.00) << endl;
    cout << "Only weight (using defaults):$" << calcShipping(weight) << endl;

    return 0;
}
