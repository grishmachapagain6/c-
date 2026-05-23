#include <iostream>
using namespace std;

// Function to calculate area of rectangle
int area(int length, int breadth) {
    return length * breadth;
}

// Function to calculate area of square
int area(int side) {
    return side * side;
}

int main() {
    int length, breadth, side;
    int rectArea, squareArea;

    // Input for rectangle
    cout << "Enter length and breadth of rectangle: ";
    cin >> length >> breadth;
    rectArea = area(length, breadth);

    // Input for square
    cout << "Enter side of the square: ";
    cin >> side;
    squareArea = area(side);

    // Display results
    cout << "Area of Rectangle = " << rectArea << endl;
    cout << "Area of Square = " << squareArea << endl;

    return 0;
}