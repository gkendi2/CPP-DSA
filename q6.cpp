#include <iostream>
using namespace std;

int main() {
    int arr[5];
    int sum = 0;
    double average;

    // Input 5 values into the array
    for (int i = 0; i < 5; i++) {
        cout << "Enter value " << i + 1 << ": ";
        cin >> arr[i];
        sum += arr[i];
    }

    // Calculate average
    average = sum / 5.0;

    // Display result
    cout << "Average of values: " << average << endl;

    return 0;
}