#include <iostream>
using namespace std;

int main() {
    int numbers[5];
    int sum = 0;

    cout << "Enter 5 numbers:\n";
    for (int i = 0; i < 5; i++) {
        cin >> numbers[i];
        sum += numbers[i];
    }

    int maxNum = numbers[0];
    for (int i = 1; i < 5; i++) {
        if (numbers[i] > maxNum) {
            maxNum = numbers[i];
        }
    }

    cout << "Sum of the 5 numbers is: " << sum << endl;
    cout << "Largest number is: " << maxNum << endl;
    return 0;
}