#include <iostream>
#include <string>

using namespace std;

void menu();
void add_product();
void view_product();
void update_stock();
void sell_product();
void daily_sales();

int main() {
    menu();
}

void menu() {
    int choice;
    string menus[]{
        "Add product", 
        "View Product", 
        "Update Stock", 
        "Sell Product", 
        "Daily Sales Report", 
        "Exit"
    };


        cout << "Sari-Sari Store Iventory System" << endl;
        for (int i = 0; i < 6; i++) {
            cout << "[" << (i+1) << "] " << menus[i] << endl;
        }
        cout << "\nPlease select and Option: ";
        cin >> choice;
        system("cls");

        switch(choice) {
            case 1:
            add_product();
            break;
            case 2:
            view_product();
            break;
            case 3:
            update_stock();
            break;
            case 4:
            sell_product();
            break;
            case 5:
            daily_sales();
            break;
            case 6:
            cout << "---End of Program---";
            return;
            break;
            default:
            system("pause");                
            menu();
            break;
    }
}

void add_product() {
    cout << "hello world";
}

void view_product() {
    cout << "hello world";
}

void update_stock() {
    cout << "hello world";
}

void sell_product() {
    cout << "hello world";
}

void daily_sales() {
    cout << "hello world";
}