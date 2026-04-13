#include <iostream>  
using namespace std;

// Function to count odd numbers between num1 and num2
int countOdd(int num1, int num2) {

    // Swap numbers if num1 is greater than num2
    if (num1 > num2) {
        int temp = num1;
        num1 = num2;
        num2 = temp;
    }
    
    int count = 0;  // Variable to store count of odd numbers

    // Loop through the range
    for (int i = num1; i <= num2; i++) {

        // Check if number is odd
        if (i % 2 != 0) {
            count++;  // Increase count if odd
        }
    }

    return count;  // Return total count
}

int main () {
    int num1, num2;  // Variables for user input

    // Get first number
    cout << "Enter 1st number: " << endl;
    cin >> num1;

    // Get second number
    cout << "Enter 2nd number: " << endl;
    cin >> num2;

    // Call function and store result
    int result = countOdd(num1, num2);

    // Display result
    cout << "Odd numbers count: " << result << endl;
}