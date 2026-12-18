// Task 14: Prime Checker

#include <iostream>
#include <limits>
#include <cstdlib>

using namespace std;

int main() {
    int number = 0;

    while (true) {
        bool isPrime = true;
        cout << "===== Prime Checker =====" << endl << endl;

        cout << "Input a Number: ";
        cin >> number;

        if (cin.fail()) {
            cout << "\nInvalid Input..." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            system("pause");
            system("cls");
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if(number <= 1) {
                isPrime = false;
            }
            else {
                for (int i = 2; i <= number / i; i++) {
                    if(number % i == 0) {
                        isPrime = false;
                        break;
                    }
                }
            }

            cout << number;
            if (isPrime) {
                cout << " is Prime." << endl << endl;
            }
            else {
                cout << " is not Prime." << endl << endl;
            }
            system("pause");
            return 0;
        }
    }
  
}