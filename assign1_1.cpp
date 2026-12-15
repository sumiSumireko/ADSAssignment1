#include <iostream>
using namespace std;

int calls = 0;
int sumDigits(int n, int b) {
    calls += 1;
    if (n < 0) {
        n = -n;
    }
    if (n == 0) {
        return 0;
    }
    return (n % b) + sumDigits(n / b, b);
}

int main() {
    calls = 0;
    int n, b;
    cin >> n >> b;
    if (b < 2) {
        cout << "Base must be equal to or bigger than 2" << endl;
        return 0;
    }

    cout << sumDigits(n, b) << endl;
    cout << "Calls: " << calls;
    return 0;
}