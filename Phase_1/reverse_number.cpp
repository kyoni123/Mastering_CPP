// Task 11: Reverse a number

#include <iostream>
#include <limits>
#include <cstdlib>

using namespace std;

int main() {
    int number = 0;
    
    while (true) {
        long long result = 0;
        int digit = 0;

        cout << "===== Reversing Numbers =====" << endl << endl;

        cout << "Enter Number: ";
        cin >> number;

        if(cin.fail()) {
            cout << "\nInvalid Input..." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            system("pause");
            system("cls");
        }
        else {
            cout << "NOTE: Inputing 0 will be null in the output." << endl;
            cout << "\n" << number;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            while (number != 0) {
                digit = number % 10;
                result = result * 10 + digit;
                number = number / 10;
            }
            cout << " reversed is " << result << endl << endl;

            system("pause");
            return 0;
        }
    }
}