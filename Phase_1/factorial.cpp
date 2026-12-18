// Task 10: Factorial

#include <iostream>
#include <limits>
#include <cstdlib>

using namespace std;

int main() {
    int number = 0;

    while (true) {
        unsigned long long result = 1;
        cout << "===== Factorial Number =====" << endl << endl;
        cout << "Please enter a Number: ";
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
            cout << "\nn = " << number << endl << endl;

            if (number < 0) {
                cout << "Negative numbers have no Factorial." << endl;
                cout << "Please try again." << endl;
                system("pause");
                system("cls");
            }
            else if (number >= 21) {
                cout << "Number too High, please try 0-20." << endl;
                cout << "Please try again." << endl;
                system("pause");
                system("cls");
            }
            else {
                cout << number << "! = ";

                if (number == 0 || number == 1) {
                    cout << result << endl << endl;
                }
                else {
                    for (int i = 1; i <= number; i++) {
                        cout << i;
                        result = result * i;

                        if (i < number) {
                            cout << " x ";
                        }
                    }
                    cout << " = " << result << endl << endl;  
                }
                system("pause");
                return 0;
            }
        } 
    }
}