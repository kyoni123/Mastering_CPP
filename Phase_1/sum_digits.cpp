// Task 13: Sum Digits

#include <iostream>
#include <limits>
#include <cstdlib>

using namespace std;

int main() {
    long long number = 0;
    long long n = 0;

    while (true) {
        long long sum = 0;
        long long digit = 0;

        cout << "===== Sum of Digits =====" << endl << endl;

        cout << "Input Number: ";
        cin >> n;

        if (cin.fail()) {
            cout << "\nInvalid Input..." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            system("pause");
            system("cls");
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            number = std::abs(n);
            while (number != 0) {
                digit = number % 10; //strips last digit
                number = number / 10; //loads the other values

                sum = sum + digit;
            }
            
            cout << "\nResult: " << sum << endl;

            system("pause");
            return 0;
        }
    }
}

