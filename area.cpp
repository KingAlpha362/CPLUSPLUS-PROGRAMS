#include <iostream>   
using namespace std;  

// Function to calculate the area of a circle
double circle_area(double radius) {
    return 3.142 * radius * radius;  // Formula: π × r²
}

// Function to calculate the area of a rectangle
double rectangle_area(double length, double width) {
    return length * width;  // Formula: length × width
}

int main () {
    int choice;                   // Stores user's menu choice
    double radius, length, width; // Variables for shape dimensions

    // Display menu options to the user
    cout << "-----\nChoose an option-----\n" << endl;
    cout << "1. Circle" << endl;
    cout << "2. Rectangle" << endl;

    cin >> choice;  // Get user's choice

    // If user chooses Circle
    if (choice == 1) {
        cout << "Enter circle radius: " << endl;
        cin >> radius;  // Get radius input

        // Call function and display result
        cout << "Circle Area: " << circle_area(radius) << endl;

    // If user chooses Rectangle
    } else if (choice == 2) {
        cout << "Enter rectangle length: " << endl;
        cin >> length;  // Get length

        cout << "Enter rectangle width: " << endl;
        cin >> width;   // Get width

        // Call function and display result
        cout << "Rectangle area: " << rectangle_area(length, width) << endl;

    } else {
        // Runs if user enters anything other than 1 or 2
        cout << "Invalid, please try again.\n" << endl;
    }

    return 0;  // End of program
}