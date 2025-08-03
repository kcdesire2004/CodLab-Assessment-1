#include <iostream>
using namespace std;

int main() {// Main function where the program execution starts
    int password;// Variable to store the user's input for password
    int attempts = 0;// Variable to count the number of attempts

    while (attempts < 5) {// Allow up to 5 attempts
        cout << "Enter the password: ";// Prompt the user to enter the password
        cin >> password;// Read the user's input for password

        if (password == 12345) {// Check if the entered password is correct
            cout << "Welcome to the Secure Area!" << endl;// Output if the password is correct
            return 0;// Exit the program successfully
        } else {// If the password is incorrect
            attempts++;// Increment the attempt counter

            cout << "Wrong password. Attempts left: " << 5 - attempts << endl;// Output the number of attempts left
        }//If the user exceeds the maximum number of attempts
    }

    cout << "Too many failed attempts. Authorities have been alerted!" << endl;// Output if the user exceds the maximum number of attempts
    return 0;
}
