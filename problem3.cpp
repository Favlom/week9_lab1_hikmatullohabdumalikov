#include <iostream>
using namespace std;

int sumOfNumbers(int n) {
    if (n <= 1) {
        return n;
    }
    return n + sumOfNumbers(n - 1);
}

int main() {
    int n;
    cout << "Enter a positive integer: ";
    cin >> n;
    if (n < 1) {
        cout << "Please enter a positive integer." << endl;
        return 1;
    }
    int result = sumOfNumbers(n);
    cout << "Sum of numbers from 1 to " << n << " is: " << result << endl;

    return 0;
}