#include <iostream>
using namespace std;

long long calls = 0;
long long G(int n, long long p, long long q) {
    calls += 1;
    if (n == 0) {
        return p;
    }
    if (n == 1) {
        return q;
    }
    return G(n - 1, p, q) + G(n - 2, p, q);
}

int main() {
    calls = 0;
    long long p, q;
    int n;
    cin >> n >> p >> q;
    if (n < 0) {
        cout << "Invalid n" << endl;
        return 0;
    }

    cout << G(n, p, q) << endl;
    cout << "Calls: " << calls << endl;
    return 0;
}