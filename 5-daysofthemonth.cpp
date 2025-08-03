#include <iostream>
using namespace std;

int main() {
    int month;

    cout << "Enter a month number (1-12): ";//prompt the user to enter a month number
    cin >> month;//read the user's input for month number

    switch (month) {//check the month number
        case 1: case 3: case 5: case 7: case 8: case 10: case 12:// months with 31 days
            cout << "31 days" << endl;//output for months with 31 days
            break;//break to exit the switch statemnt
        case 4: case 6: case 9: case 11://months with 30 days
            cout << "30 days" << endl;//output for months with 30 days
            break;// break to exit the switch statement
        case 2:// February;February has 28 0r 29 days depending on leap year
            cout << "28 or 29 days (February)" << endl;//output for February
            break;
        default:// if the month number is not valid
            cout << "Invalid month number!" << endl;//output for invalid month number
    }

    return 0;//return 0 to indicate successful execution of the program
}// This program determines the number of days in a month based on user's input
