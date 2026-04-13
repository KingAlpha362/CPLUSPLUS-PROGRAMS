#include <iostream>   
using namespace std;  // Avoid writing std::

// Function to find the largest of three numbers
int maxOfThree(int num1, int num2, int num3) {
    int largest = num1;  // Assume the first number is the largest

    // Compare second number with current largest
    if (num2 > largest) 
        largest = num2;
    
    // Compare third number with current largest
    if (num3 > largest)
        largest = num3;

    return largest;  // Return the largest number found
}

int main () {
    int num1, num2, num3;  // Variables to store user input

    // Display title
    cout << "\n-----Largest number-----\n" << endl;

    // Get first number
    cout << "Enter 1st number: " << endl;
    cin >> num1;

    // Get second number
    cout << "Enter 2nd number: " << endl;
    cin >> num2;

    // Get third number
    cout << "Enter 3rd number: " << endl;
    cin >> num3;

    // Call the function and store the result
    int result = maxOfThree(num1, num2, num3);

    // Display the result
    cout << "Largest number is: " << result << endl;

    return 0;  // End of program
}