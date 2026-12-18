#include <iostream>
#include <string>
#include <fstream>

using namespace std;

void create();
void members();
void rankings();
void add_rank();

int main() {
    int choice;
    string menu[] {
        "Create Account",
        "See Active Members",
        "See Rankings", 
        "Exit"
        };

    while(true) {
        cout << "-------UPSA.ph-------" << endl << endl;
        for(int i = 0; i < 4; i++) {
            cout << "[" << (i+1) << "] " << menu[i] << endl;
        }
        cout << endl << "Select Option: ";
        cin >> choice;

        switch(choice) {
            case 1:
            create();
            break;

            case 2:
            members();
            break;

            case 3:
            rankings();
            break;

            case 4:
            return 0;

            default:
            cout << "\nInvalid opiton..." << endl;
            system("pause");
            break;
        }
    }

    return 0;
}

void create() {
    int password;
    string name;

    cout << "Create an Account..." << endl << endl;

    cin.ignore();
    cout << "Name: ";
    getline(cin, name);
    cout << "Password: ";
    cin >> password;

    ofstream file("user_log.txt", ios::app);
    file << name << ", " << password << "\n";
    file.close();

    cout << "\n\nSuccessfully Created an Account...\n";
    cout << "Name: " << name << endl << "Password: " << password << endl;

}

void members() {
    string line;
    int count = 0;

    ifstream file("user_log.txt");
    cout << "Currently Active Members..." << endl << endl;
    while (getline(file, line)) {
        count++;
        cout << "[" << count << "] " << line << endl;
    }

    cout << "\nTotal Active members: " << count << endl;
}

void rankings() {
    string line;
    int choice;
    int count = 0;

    ifstream file("ranks.txt");
    cout << "Surfer Rankings..." << endl << endl;
    while (getline(file, line)) {
        cout << "[" << (count + 1) << "] " << line << endl;
        count++;
    }

    cout << "Press 1 to add Surfers into Rankings.\nPress 0 to go back to Menu." << endl;
    cin >> choice;

    switch(choice) {
        case 1:
            add_rank();
            break;
        default:
            system("pause");
            main();
    }
}

void add_rank() {
    int score;\
    string name;

    cout << "Add Player Rankings..." << endl << endl;

    cin.ignore();
    cout << "Player Name: ";
    getline(cin, name);
    cout << "Player Score: ";
    cin >> score;

    ofstream file("rankings.txt", ios::app);
    file << name << ", " << score << "\n";
    file.close();

    cout << "\n\nPlayer added to the Rankings..." << endl;
    cout << "Name: " << name << endl << "Score: " << score << endl;
}






/*  
    */