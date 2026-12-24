#include <iostream>
#include <limits>
#include <cstdlib>
#include <iomanip>

using namespace std;

const double rate_tier1 = 15.5510;
const double rate_tier2 = 15.8597;
const double rate_tier3 = 16.1703;
const double rate_tier4 = 16.74;

double computation(double usage) {
    double bill = 0;
    double slice;
    
    if(usage <= 200) {
        bill = usage * rate_tier1;
    }
    else if(usage <= 300) {
        slice = usage - 200;
        bill = 200 * rate_tier1 + (slice * rate_tier2);
    }
    else if(usage <= 500) {
        slice = usage - 300;
        bill = 200 * rate_tier1 + (100 * rate_tier2) + (slice * rate_tier3);
    }
    else {
        slice = usage - 500;
        bill = (200 * rate_tier1) + (100 * rate_tier2) + (200 * rate_tier3) + (slice * rate_tier4);
    }
    return bill;
}

int main() {
    double usage = 0;

    while(true) {

        cout << "Enter kWh usage to determine the Household Electricity Bill." << endl << endl;
        cout << "kWh Usage: ";
        cin >> usage;

        if (cin.fail() || usage < 0) {
            cout << "\nInvalid Input, Please try again..." << endl;
            cin.clear();
            cin.ignore(numeric_limits<streamsize>::max(), '\n');
            system("pause");
            system("cls");
        }
        else {
            cin.ignore(numeric_limits<streamsize>::max(), '\n');

            double result = computation(usage);

            cout << "\nYour household has a Kilowatt-hour usage of < " << usage << 
                    " > with that,\nThe electricity bill this month is < PHP " << 
                    fixed << setprecision(2) << result << " >." << endl << endl;

            system("pause");
            return 0;
        }
    }
}