// task 4: Largest of 3 Numbers

#include <iostream>
#include <limits>
#include <cstdlib>

using namespace std;

int main() {
    int num1 = 0; 
    int num2 = 0; 
    int num3 = 0;

    while(true) {
        cout << "Input 3 Numbers: " << endl;
        cout << " ";
        cin >> num1;
        cout << " ";
        cin >> num2;
        cout << " ";
        cin >> num3;

        if(cin.fail()) {
            cout << "\nInvalid Input..." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            system("pause");
            system("cls");
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (num1 > num2 && num1 >num3) {
                cout << num1 << " is larger than " << num2 << " and " << num3 << endl << endl;
            }
            else if (num2 > num1 && num2 > num3) {
                cout << num2 << " is larger than " << num1 << " and " << num3 << endl << endl;
            }
            else if (num3 > num1 && num3 > num2) {
                cout << num3 << " is larger than " << num1 << " and " << num2 << endl << endl;
            }
            else if (num1 == num2 && num1 > num3) {
                cout << num1 << " is equal to " << num2 << " and is larger than " << num3 << endl << endl;
            }
            else if (num1 == num3 && num1 > num2) {
                cout << num1 << " is equal to " << num3 << " and is larger than " << num2 << endl << endl;
            }
            else if (num3 == num2 && num3 > num1) {
                cout << num3 << " is equal to " << num2 << " and is larger than " << num1 << endl << endl;
            }
            else {
                cout << num1 << ", " << num2 << " and " << num3 << " are Equals." << endl << endl;
            }
            system("pause");
            return 0;
        }
    }
}

