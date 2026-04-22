#include <iostream>
using namespace std;

int main() {
    int days;
    int seconds;

    cout << "Enter number of days: ";
    cin >> days;

    seconds = days * 24 * 60 * 60;

    cout << "Number of seconds: " << seconds << endl;

    return 0;
}