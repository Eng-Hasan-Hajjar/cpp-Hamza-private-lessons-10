// lesson10.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>
#include <string>
#include <cmath>
using namespace std;

int main()
{
    //Access Strings

    cout << "\n";
    string myString = "Hello";
    cout << myString[0];
    cout << "\n";
    cout << myString[1];

    cout << "\n";
   
    cout << myString[myString.length() - 1];

    //Change String Characters
    cout << "\n";
    myString[0] = 'J';
    cout << myString;
    //The at() function
    cout << "\n";
    cout << myString.at(0);  // First character
    cout << myString.at(1);  // Second character
    cout << myString.at(myString.length() - 1);  // Last character

    myString.at(0) = 'J';
    cout << myString;  // Outputs Jello

    //Strings - Special Characters
    //C++ User Input Strings
    string firstName;
    cout << "Type your first name: ";
    cin >> firstName; // get user input from the keyboard
    cout << "Your name is: " << firstName;

    string fullName;
    cout << "Type your full name: ";
    getline(cin, fullName);
    cout << "Your name is: " << fullName;
    //C++ String Namespace
    string greeting = "Hello";
    cout << greeting;

    string greeting1 = "Hello";  // Regular String
    char greeting2[] = "Hello";  // C-Style String (an array of characters)

    //C++ Math
    cout << "\n";
    cout << max(5, 10);
    cout << "\n";

    cout << min(5, 10);
    cout << "\n";

    cout << sqrt(64);
    cout << "\n";
    cout << round(2.6);
    cout << "\n";
    cout << log(2);
    cout << "\n";
    //C++ Booleans
    bool isCodingFun = true;
    bool isFishTasty = false;

    cout << boolalpha; // enable printing "true"/"false"

    cout << isCodingFun << "\n";   // Outputs true
    cout << isFishTasty << "\n";  // Outputs false

    

    cout << boolalpha;   // print as true/false
    cout << isCodingFun << "\n";  // Outputs true

    cout << noboolalpha; // reset to 1/0
    cout << isCodingFun << "\n";  // Outputs 1

    int myAge = 25;
    int votingAge = 18;

    cout << (myAge == votingAge); // returns 1 (true), meaning 25 year olds are allowed to vote!



    if (myAge >= votingAge) {
        cout << "Old enough to vote!";
    }
    else {
        cout << "Not old enough to vote.";
    }


}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
