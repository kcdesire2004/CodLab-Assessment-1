#include <iostream>
using namespace std;

string checkEven(int num) {// Function to check if a number is even or add
    if (num % 2 == 0) {// Check if the number is even
        return "The provided number is even";// Return a message indicating the number is even
    } else {// If the number is not even
        return "The provided number is odd";// Return a message indicating the number is odd
    }
}

int main() {// Main function where the program execution starts
    int number;// Variable to store the user's input for number

    cout << "Enter a number: ";// Prompt the user to enter a number
    cin >> number;// Read the user's input for number

    string result = checkEven(number);// Call the function to check if the number is even or odd
    cout << result << endl;// Output the result of the check

    return 0;
}
