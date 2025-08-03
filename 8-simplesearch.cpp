#include <iostream>
using namespace std;

int main() {
    string names[] = {"Jake", "Zac", "Ian", "Ron", "Sam", "Dave"};// Array of names to search through
    string search;// Variable to store the name to search for
    int i;// Loop index variable

    cout << "Enter name: ";// Prompt the user to enter a name
    cin >> search;// Read the user's input for the name to search

    for (i = 0; i < 6; i++) {// Loop through the arrey of names
        if (names[i] == search) {// Check if the current name matches the search name
            cout << "Found!" << endl;// Output if the name if found
            break;// Exit the loop if the name is found
        }
    }

    if (i == 6) {// If the loop complete without finding the name
        cout << "Not found." << endl;// Output if the name is not found
    }

    return 0;// Return 0 to indicate successful execution of the program
}// This program searches for a name in an array of names and outputs whether it was found or not.
