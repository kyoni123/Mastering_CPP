#include <iostream>
#include <string>
#include <cctype>

using namespace std;

int main() {
    int result;
    int isUpper = 0;
    int isLower = 0;
    int isChar = 0;
    int isNum = 0;
    int isExtra = 0;
    string charac;

    cout << "Input a Sentence: ";
    getline(cin, charac);

    for (char c : charac) {
        if(isupper(c)) {
            isUpper++;
        } else if(islower(c)) {
            isLower++;
        } else if(isdigit(c)) {
            isNum++;
        } else if(isspace(c)) {
            isExtra++;
        } else {
            isChar++;
        }

    }

    result = isUpper + isLower + isNum + isChar + isExtra;
    cout << "\nTotal of Letters, Numbers, Characters, Spaces...\n";
    cout << "Uppercase Letters: " << isUpper << endl <<
            "Lowercase Letters: " << isLower << endl <<
            "Total Letters: " << (isUpper + isLower) << endl <<
            "Numbers: " << isNum << endl <<
            "Characters: " << isChar << endl <<
            "Spaces: " << isExtra << endl <<
            "Total: " << result;

    return 0;
}