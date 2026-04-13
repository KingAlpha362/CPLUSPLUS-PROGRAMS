#include <iostream>   
using namespace std;

// Function to calculate factorial of a number
int factorial(int num1) {
    int result = 1;  // Start with 1 (important for multiplication)

    // Loop from num1 down to 1
    for (int i = num1; i >= 1; i--) {
        result *= i;  // Multiply result by i each time
    } 

    return result;  // Return the final factorial value
}

int main () {
    int num1;

    // Ask user for input
    cout << "Enter a number: " << endl;
    cin >> num1;

    // Call function and store result
    int answer = factorial(num1);

    cout << "Factorial is: " << answer << endl;

    return 0;
}