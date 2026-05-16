#include <iostream>
#include <string>

/**
 * PRACTICE: Basic Syntax
 * -----------------------
 * 1. Calculate the area of a rectangle.
 * 2. Convert Celsius to Fahrenheit.
 */

int main() {
    // --- 1. Rectangle Area ---
    double length, width;
    std::cout << "--- Rectangle Area Calculator ---" << std::endl;
    std::cout << "Enter length: ";
    std::cin >> length;
    std::cout << "Enter width: ";
    std::cin >> width;

    double area = length * width;
    std::cout << "Area of the rectangle: " << area << std::endl << std::endl;

    // --- 2. Temperature Converter ---
    double celsius;
    std::cout << "--- Celsius to Fahrenheit ---" << std::endl;
    std::cout << "Enter temperature in Celsius: ";
    std::cin >> celsius;

    double fahrenheit = (celsius * 9 / 5) + 32;
    std::cout << celsius << "C is equal to " << fahrenheit << "F" << std::endl;

    return 0;
}
