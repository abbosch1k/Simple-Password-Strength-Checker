#include <iostream>
#include <string>
using namespace std;

int main() {
    string pass;
    cout << "Enter password: ";
    cin >> pass;

    bool hasDigit=false, hasUpper=false, hasLower=false, hasSymbol=false;
    for (char c : pass) {
        if (isdigit(c)) hasDigit = true;
        else if (isupper(c)) hasUpper = true;
        else if (islower(c)) hasLower = true;
        else hasSymbol = true;
    }

    int score = hasDigit + hasUpper + hasLower + hasSymbol;

    cout << "Strength: ";
    if (score <= 1) cout << "Weak\n";
    else if (score == 2) cout << "Medium\n";
    else if (score == 3) cout << "Strong\n";
    else cout << "Very Strong\n";

    return 0;
}
