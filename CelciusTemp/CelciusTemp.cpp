// CelciusTemp.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <iomanip>
using namespace std;

// Global constants
const int MIN_FAHRENHEIT = 0;
const int MAX_FAHRENHEIT = 20;

//getCelsius()
//Purpose:Converts a temperature from Fahrenheit to Celsius.
// Input:Fahrenheit temperature (double)
// Preconditions: The input temperature is a valid numeric value.
//Postconditions: Returns the equivalent Celsius temperature.

double getCelsius(double fahrenheit)
{
    return (5.0 / 9.0) * (fahrenheit - 32);
}
//main()
//Purpose:Displays a table of Fahrenheit and Celsius temperature conversions.
//Input:None.
//Postconditions:Outputs a formatted table to the screen.

int main()
{
    cout << "Fahrenheit to Celsius Table\n";
  

    // Column labels
    cout << setw(12) << "Fahrenheit"
        << setw(12) << "Celsius" << endl;

   

    // Loop through Fahrenheit values
    for (int f = MIN_FAHRENHEIT; f <= MAX_FAHRENHEIT; f++)
    {
        double celsius = getCelsius(f);

        // Right-aligned, 1 decimal place precision
        cout << setw(12) << fixed << setprecision(1) << f
            << setw(12) << celsius << endl;
    }

    return 0;
}