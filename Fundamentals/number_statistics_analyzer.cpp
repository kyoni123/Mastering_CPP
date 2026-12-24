#include <iostream>
#include <limits>
#include <cstdlib>
#include <vector>
#include <iomanip>

using namespace std;

void failed() {
    cout << "\nInvalid Input, Please try again..." << endl;
    cin.clear();
    cin.ignore(numeric_limits<streamsize>::max(), '\n');
    system("pause");
    system("cls");
}

int sum(int n, vector<int> list) {
    int sum = 0;
    for(int i = 0; i < n; i++) {
        sum += list[i];
    }
    return sum;
}

double average(int n, vector<int> list) {
    double average;
    average = static_cast<double>(sum(n, list)) / n;

    return average;
}

int largest(int n, vector<int> list) {
    int largest = list[0];
    for (int i = 0; i < n; i++) {
        if(list[i] > largest) {
            largest = list[i];
        }
    }
    return largest;
}

int smallest(int n, vector<int> list) {
    int smallest = list[0];
    for (int i = 0; i < n; i++) {
        if(list[i] < smallest) {
            smallest = list[i];
        }
    }
    return smallest;
}

int even_counter(int n, vector<int> list) {
    int count = 0;
    int checker;

    for (int i = 0; i < n; i++) {
        checker = list[i] % 2;

        if (checker == 0) {
            count++;
        }
    }
    return count;
}


int main() {
    int n = 0;

    while(true) {

        cout << fixed << setprecision(2) << endl;
        cout << "===== Numbers Statistics Analyzer =====" << endl << endl;
        cout << "NOTE: Please Enter the how many number you want and\nthe list of numbers you want in the Statistic analyzer" << endl << endl;
        cout << "N = ";
        cin >> n;

        if(cin.fail() || n <= 0) {
            failed();
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            vector<int> list(n);
            cout << "List of Numbers:" << endl;
            for(int i = 0; i < n; i++) {
                cout << ">> ";
                cin >> list[i];
            }
            if(cin.fail()) {
                failed();
            }
            else {
                cin.ignore(numeric_limits<streamsize>::max(), '\n');
                system("cls");

                cout << "===== Number Statistics Analyzer =====" << endl << endl;
                
                //show all numbers entered
                cout << "Number List: ";
                for(int i = 0; i < n; i++) {
                    cout << list[i] << "";
                    if (i < n - 1) {
                        cout << ", ";
                    }
                }
                cout << endl;

                cout << "Sum = " << sum(n, list) << endl;
                cout << "Average: " << average(n, list) << endl; 
                cout << "Largest Number: " << largest(n, list) << endl;
                cout << "Smallest Number: " << smallest(n, list) << endl;
                cout << "Count of Even Numbers: " << even_counter(n, list) << endl;

                return 0;
            }
        }
    }
}