// Task 1: Even Odd Checker

#include <iostream>
#include <limits>
#include <cstdlib>
using namespace std;

int main() {
    int number = 0;
    int result;

    while (true) {

        cout << "\n===== Even Odd Number Checker =====" << endl;

        cout << "Enter an integer: ";
        cin >> number;

        if(cin.fail()) {
            cout << "\nInvalid Input..." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            system("pause");
            system("cls");
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            result = number % 2;
            if (result == 0) {
                cout << number << " is an even number." << endl << endl;
            }
            else {
                cout << number << " is an odd number." << endl << endl;
            }
            system("pause");
            return 0;
        }
    }
}