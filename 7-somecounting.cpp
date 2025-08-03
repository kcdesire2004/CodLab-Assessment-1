#include <iostream>
using namespace std;

int main() {
    cout << "Count up from 0 to 50:" << endl;// 1. Count up from 0 to 50
    for (int i = 0; i <= 50; i++) {// Loop from 0 to 50
        cout << i << " ";// Output the current number
    }// Print a space after each number
    cout << endl << endl;// New line for better readability

    cout << "Count down from 50 to 0:" << endl;// 2. Count down from 50 to 0
    for (int i = 50; i >= 0; i--) {// Loop from 50 to 0
        cout << i << " ";// Output the current number
    }
    cout << endl << endl;//

    cout << "Count up from 30 to 50:" << endl;// 3. Count up from 30 to 50
    for (int i = 30; i <= 50; i++) {// Loop from 30 to 50
        cout << i << " ";// Output the current number
    }
    cout << endl << endl;
    cout << "Count down from 50 to 10 (step -2):" << endl;// 4. Count down from 50 to 10 by 2
    for (int i = 50; i >= 10; i -= 2) {// Loop from 50 to 10, decrementing by 2
        cout << i << " ";// Output the current number
    }
    cout << endl << endl;

    cout << "Count up from 100 to 200 (step +5):" << endl;// 5. Count up from 100 to 200 by 5
    for (int i = 100; i <= 200; i += 5) {// Loop from 100 to 200, incrementing by 5
        cout << i << " ";// Output the current number
    }
    cout << endl;// New line for better readability

    return 0;
}

