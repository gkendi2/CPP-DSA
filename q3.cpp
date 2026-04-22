#include <iostream>
using namespace std;

// Function to calculate area
double calculateArea(double side) {
    return side * side;
}

// Function to calculate perimeter
double calculatePerimeter(double side) {
    return 4 * side;
}

int main() {
    double side;

    // Ask user for side length
    cout << "Enter side length: ";
    cin >> side;

    // Call functions
    double area = calculateArea(side);
    double perimeter = calculatePerimeter(side);

    // Display results
    cout << "Area of square: " << area << endl;
    cout << "Perimeter of square: " << perimeter << endl;

    return 0;
}