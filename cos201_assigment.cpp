// cos201_assigment.cpp : Convert a temperature from Celsius to Fehrenheit using double.
//

#include <iostream>
#include <iomanip>

int main()
{
    double celsius = 0.0;

    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    // Use 9.0 / 5.0 to enforce floating-point division
    double fahrenheit = (celsius * 9.0 / 5.0) + 32.0;

    // Format output to 2 decimal places
    std::cout << std::fixed << std::setprecision(2);
    std::cout << celsius << "°C is equal to " << fahrenheit << "°F" << std::endl;

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
