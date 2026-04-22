#include <iostream>
using namespace std;

// Function to check character type
void checkCharacter(char ch) {
    if (ch >= 'A' && ch <= 'Z') {
        cout << "Uppercase letter" << endl;
    }
    else if (ch >= 'a' && ch <= 'z') {
        cout << "Lowercase letter" << endl;
    }
    else {
        cout << "Not a letter" << endl;
    }
}

int main() {
    char ch;

    // Ask user for input
    cout << "Enter a character: ";
    cin >> ch;

    // Call function
    checkCharacter(ch);

    return 0;
}