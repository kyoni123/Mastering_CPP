#include <iostream>
#include <limits>
#include <string>
#include <cstdlib>

using namespace std;

void start();
void even_odd_checker();
void largest_of_three();
void factorial();
void prime_checker();
void sum_of_digits();
void counting_digits();
void reverse_number();
void pause_n_clear();
void invalid_n_clear();

int main() {
    start();
    return 0;
}

void start() {
    int choice = 0;
    bool running = true;
    string menu[] {
        "Even Odd Checker",
        "Largest of Three Numbers",
        "Factorial",
        "Prime Checker",
        "Sum of Digits",
        "Counting Digits",
        "Reverse Number",
        "Exit"
    };

    while (running) {
        cout << "===== Advanced Number Toolkit =====" << endl << endl;
        for(int i = 0; i < 8; i++) {
            cout << "[" << (i+1) << "] " << menu[i] << endl;
        }

        
        cout << "\nPlease Select an Action: ";
        cin >> choice;
        cin.clear();
        system("cls");
        cin.ignore(numeric_limits<streamsize>::max(), '\n');

        switch(choice) {
            case 1:
            even_odd_checker();
            break;

            case 2:
            largest_of_three();
            break;

            case 3:
            factorial();
            break;

            case 4:
            prime_checker();
            break;

            case 5:
            sum_of_digits();
            break;

            case 6:
            counting_digits();
            break;

            case 7:
            reverse_number();
            break;

            case 8:
            running = false;
            break;

            default:
            cout << "Error wrong choice, Please only pick numbers 1-8..." << endl;
            pause_n_clear();
        }
    }
    cout << "End of Program..." << endl;
    system("pause");
}

void even_odd_checker() {
    int number = 0;

    while (true) {   
        int result;
        cout << "===== Even Odd Number Checker =====" << endl << endl;

        cout << "Enter an integer: ";
        cin >> number;

        if(cin.fail()) {
            invalid_n_clear();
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
            pause_n_clear();
            return;
        }
    }
}

void largest_of_three() {
    int num1 = 0;
    int num2 = 0;
    int num3 = 0;

    while(true) {
        cout << "===== Largest of Three Numbers =====" << endl;

        cout << "Enter 3 Numbers: " << endl;
        cout << " ";
        cin >> num1;
        cout << " ";
        cin >> num2;
        cout << " ";
        cin >> num3;

        if (cin.fail()) {
            invalid_n_clear();
        }
        else {  
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            if (num1 > num2 && num1 >num3) {
                cout << num1 << " is larger than " << num2 << " and " << num3;
            }
            else if (num2 > num1 && num2 > num3) {
                cout << num2 << " is larger than " << num1 << " and " << num3 << endl;
            }
            else if (num3 > num1 && num3 > num2) {
                cout << num3 << " is larger than " << num1 << " and " << num2 << endl;
            }
            else if (num1 == num2 && num1 > num3) {
                cout << num1 << " is equal to " << num2 << " and is larger than " << num3 << endl;
            }
            else if (num1 == num3 && num1 > num2) {
                cout << num1 << " is equal to " << num3 << " and is larger than " << num2 << endl;
            }
            else if (num3 == num2 && num3 > num1) {
                cout << num3 << " is equal to " << num2 << " and is larger than " << num1 << endl;
            }
            else {
                cout << num1 << ", " << num2 << " and " << num3 << " are Equals." << endl;
            }
            pause_n_clear();
            return;
        }
    }
}

void factorial() {
    int number = 0;

    while (true) {
        unsigned long long result = 1;

        cout << "===== Factorial Number =====" << endl << endl;
        cout << "Enter a Number: ";
        cin >> number;

        if (cin.fail()) {
            invalid_n_clear();
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            cout << "\nn = " << number << endl << endl;

            if (number < 0) {
                cout << "Negative numbers have no Factorial." << endl;
                cout << "Please try again." << endl;
                pause_n_clear();
            }
            else if (number >= 21) {
                cout << "Number too High, please try 0-20." << endl;
                cout << "Please try again." << endl;
                pause_n_clear();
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
                    cout << " = " << result << endl;
                }
                pause_n_clear();
                return;
            }
        }
    }
}

void prime_checker() {
    int number;

    while (true) {
        bool isPrime = true;

        cout << "===== Prime Checker =====" << endl << endl;

        cout << "Enter a Number: ";
        cin >> number;

        if(cin.fail()) {
            invalid_n_clear();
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
            pause_n_clear();
            return;
        }
    }
    
}

void sum_of_digits() {
    long long number = 0;
    long long n = 0;

    while (true) {
        long long digit = 0;
        long long sum = 0;

        cout << "===== Sum of Digits =====" << endl << endl;

        cout << "Enter a Number: ";
        cin >> n;

        if (cin.fail()) {
            invalid_n_clear();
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

            pause_n_clear();
            return;
        }
    }
}

void counting_digits() {
    int number = 0;

    while (true){
        int count = 0;

        cout << "===== Counting of Digits =====" << endl;

        cout << "Enter a Number: ";
        cin >> number;

        if (cin.fail()) {
            invalid_n_clear();
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            if (number == 0) {
                number = number + 1;
            }
            while (number != 0) {
                number = number/10;
                count++;
            }

            cout << "\nDigits Counted: " << count << endl;

            pause_n_clear();
            return;
        }
    }
}

void reverse_number() {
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
            cout << "NOTE: Entering 0 will be null in the output." << endl;
            cout << "\n" << number;
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            while (number != 0) {
                digit = number % 10;
                result = result * 10 + digit;
                number = number / 10;
            }
            cout << " reversed is " << result << endl << endl;

            pause_n_clear();
            return;
        }
    }
}

void pause_n_clear() {
    cout << endl;
    system("pause");
    system("cls");
}

void invalid_n_clear() {
    cout << "\nInvalid Input..." << endl;
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    system("pause");
    system("cls");
}

