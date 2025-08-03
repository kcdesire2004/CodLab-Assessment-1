#include <iostream>
using namespace std;

int main() {//Main function where the program execution starts
    string answer;//variable to store the user's answer

    cout << "What is the capital of France? ";//prompt the user to answer the question
    cin >> answer;//read the user's input for the answer

    if (answer == "Paris") {//check if the user's answer is correct
        cout << "Correct!" << endl;//output if the answer is correct
    } else {//if the answer is not correct
        cout << "Wrong!" << endl;//output if the answer is wrong
    }

    return 0;//return 0 to indicate successful execution of the program
}
