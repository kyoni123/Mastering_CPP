// Task 12: Count Digits

#include <iostream>
#include <limits>
#include <cstdlib>

using namespace std;

int main() {
    int number = 0;
    
    while (true){
        int count = 0;

        cout << "===== Counting Digits =====" << endl << endl;

        cout << "Enter a Number: ";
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

            if (number == 0) {
                number += 1;
            } 
            while (number != 0) {
                number = number/10;
                count++;
            }

            cout << "\nDigits Counted: " << count << endl;

            system("pause");
            return 0;
        }
    }
}