#include <iostream>
#include <string>
#include <cctype>
#include <cstdlib>

using namespace std;

const int min_length = 8;
const int max_length = 15;

void validator(string password, bool& isUpper, bool& isLower, bool& isNumber, bool& isSpecial, bool& isSpace) {
    for (unsigned char c: password) {
        if(isupper(c)) {
            isUpper = true;
        }
        else if(islower(c)) {
            isLower = true;
        }
        else if(isdigit(c)) {
            isNumber = true;
        }
        else if(isspace(c)) {
            isSpace = true;
        }
        else {
            isSpecial = true;
        }
    }
}

int main() {
    while(true) {
        string password;
        bool isUpper = false;
        bool isLower = false;
        bool isNumber = false;
        bool isSpecial = false;
        bool isSpace = false;
        bool valid = true;

        cout << "===== Password Validator =====" << endl << endl;
        cout << "NOTE: Please Enter a Password with 8-15 characters including\n1 Uppercase, 1 Lowercase letters, 1 Number and 1 Special Character, and no Spaces." << endl << endl;
        cout << "Password: ";
        getline(cin, password);

        validator(password, isUpper, isLower, isNumber, isSpecial, isSpace);

        cout << endl;
        if(isSpace) {
            cout << "Passwords should not include spaces, only use Letters, Numbers and Special characters." << endl << endl;
            valid = false;
        }
        if(password.length() < min_length) {
            cout << "Password is too short, please try again." << endl << endl;
            valid = false;
        }
        if(password.length() > max_length) {
            cout << "Password is too long, make it 15 or fewer characters." << endl << endl;
            valid = false;
        }
        if(!isUpper) {
            cout << "Password must include 1 Uppercase letter." << endl << endl;
            valid = false;
        }
        if(!isLower) {
            cout << "Password must include 1 Lowercase Letter." << endl << endl;
            valid = false;
        }
        if(!isNumber) {
            cout << "Password must include 1 Digit." << endl << endl;
            valid = false;
        }
        if(!isSpecial) {
            cout << "Password must include 1 Special character." << endl << endl;
            valid = false;
        }
        if (valid) {
            cout << "Password is Strong." << endl << endl;
            system("pause");
            return 0;
        }
        else {
            system("pause");
            system("cls");
        } 
    } 
}