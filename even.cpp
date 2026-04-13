#include <iostream>  
using namespace std;

// Function to count even numbers between a and b (inclusive)
int countEven(int a, int b) {
    int count = 0;  // Variable to store number of even numbers

    // Loop from a to b
    for (int i = a; i <= b; i++) {
        // Check if number is even
        if (i % 2 == 0) {
            count++;  // Increase count if even
        }
    }

    return count;  // Return total count of even numbers
}

int main () {
    int a, b;  // Variables for range

    // Get first number
    cout << "Enter 1st number: " << endl;
    cin >> a;

    // Get second number
    cout << "Enter 2nd number: " << endl;
    cin >> b;

    // Call function and store result
    int result = countEven(a, b);

    // Display result
    cout << "Even numbers count: " << result << endl;

    return 0;  // End program
}