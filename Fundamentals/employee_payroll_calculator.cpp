#include <iostream>
#include <limits>
#include <cstdlib>
#include <iomanip>
#include <string>

using namespace std;

const int week_hours_limit = 168;
const double hours_per_week = 40;
const double overtime_rate = 1.5;
const double tax_rate = 0.1;

double overtime_calculator(double worked) {
    double overtime = 0;

    if(worked > hours_per_week) {
        overtime = worked - hours_per_week;
    } 
    return overtime;
}

double regular_pay(double worked, double hourly_rate) {
    double regularPay = 0;

    if (worked < hours_per_week) {
        regularPay = worked * hourly_rate;
    }
    else {
        regularPay = hours_per_week * hourly_rate;
    }
    return regularPay;
}

double overtime_pay(double worked, double hourly_rate) {
    double overtimePay = 0;

    if(worked > hours_per_week) {
        overtimePay = overtime_calculator(worked) * hourly_rate * overtime_rate;
    }
    return overtimePay;
}

double gross_pay(double worked, double hourly_rate) {
    double grossPay = 0;

    grossPay = regular_pay(worked, hourly_rate) + overtime_pay(worked, hourly_rate);

    return grossPay;
}

double tax(double worked, double hourly_rate) {
    double final_tax = 0;

    final_tax = gross_pay(worked, hourly_rate) * tax_rate;

    return final_tax;
}

double net_salary(double worked, double hourly_rate) {
    double netSalary = 0;

    netSalary = gross_pay(worked, hourly_rate) - tax(worked, hourly_rate);

    return netSalary;
}

int main() {
    double worked = 0;
    double hourly_rate = 0;
    double worked_hours = 0;
    string choice;

    cout << fixed << setprecision(2);

    while (true) {

        cout << "===== Employee Payroll Calculator =====" << endl << endl;
        cout << "How many hours have you worked this week?" << endl;
        cout << "Hours worked: ";
        cin >> worked;
        cout << "Hourly rate: ";
        cin >> hourly_rate;

        if(cin.fail() || worked < 0 || worked > week_hours_limit || hourly_rate < 0) {
            cout << "\nInvalid Input, Please try again..." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            system("pause");
            system("cls");
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            system("cls");

            if (worked > hours_per_week) {
                worked_hours = worked - overtime_calculator(worked);
            }
            else {
                worked_hours = worked;
            }

            cout << "\n===== Payroll Summary =====" << endl;
            cout << "Hours Worked   : " << worked << endl;
            cout << "Regular pay    : " << worked_hours << " x " << hourly_rate << " = " << regular_pay(worked, hourly_rate) << endl;
            cout << "Overtime pay   : " << overtime_calculator(worked) << " x " << hourly_rate << " x " << overtime_rate << " = " << overtime_pay(worked, hourly_rate) << endl;
            cout << "Gross pay      : " << regular_pay(worked, hourly_rate) << " + " << overtime_pay(worked, hourly_rate) << " = " << gross_pay(worked, hourly_rate) << endl;
            cout << "Tax            : " << gross_pay(worked, hourly_rate) << " x " << tax_rate << " = " << tax(worked, hourly_rate) << endl;
            cout << "Net salary     : " << gross_pay(worked, hourly_rate) << " - " << tax(worked, hourly_rate) << " = " << net_salary(worked, hourly_rate) << endl << endl;

            while (true) {
                cout << "Calculate another? (y/n):      ";
                cin >> choice;

                if(choice == "n" || choice == "N") {
                    system("pause");
                    return 0;
                } 
                else if(choice == "y" || choice == "Y") {
                    system("cls");
                    break;
                }
                else {
                    cout << "\nInvalid Input, Please try again..." << endl;
                    system("pause");
                }
            }
        }
    }
}