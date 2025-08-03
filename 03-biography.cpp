#include <iostream> //for input and output operations
#include <string>  //for string operations
using namespace std;//using the standard namespace to avoid prefixing std:: before every standard function or object

int main() {//Main function where the program execution starts
    string name;//Variable to store the user's name
    string hometown;//Variaable to store the user's hometown
    int age;//Variable to store the user's age

    cout << "Enter your name: ";//Prompt the user to enter their name
    cin >> name;//Read the user's input for name

    cout << "Enter your hometown: ";//Prompt the user to enter their hometown
    cin >> hometown;//Read the user's input for hometown

    cout << "Enter your age: ";//Prompt the user to enter their age
    cin >> age;//Read the user's input for age

    cout << "Name: " << name << " Hometown: " << hometown << " Age: " << age << endl;//Output the user's name,hometown, and age 
    return 0;//Return 0 to indicate successful execution of the program
}//End of main function
//This program collects and displays a user's name, hometown, and age.
