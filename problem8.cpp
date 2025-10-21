#include <iostream>
using namespace std;

int sum(int n) {
    if (n == 0) {
        return 0;
    }
    return (n % 10) + sum(n / 10);
}

int main() {
    int num;
    cin >> num;

    cout << sum(num) << endl;

    return 0;
}