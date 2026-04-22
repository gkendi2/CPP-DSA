#include <iostream>
using namespace std;

int main() {
    double x = 0;
    double y = 20;

    // Repeat loop 
    do {
        y = y - 4;
        x = x + (2.0 / y);
    } while (y >= 6);

    cout << "Final value of x: " << x << endl;

    return 0;
}