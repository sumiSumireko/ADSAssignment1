#include <iostream>
using namespace std;

int calls_linear = 0;
int calls_binary = 0;
long long linearPOW(long long a, long long n, long long m) {
    calls_linear += 1;
    if (n == 0) {
        return 1 % m;
    }
    long long prev = linearPOW(a, n-1, m);
    return (prev * (a % m)) % m;
}

long long binaryPOW(long long a, long long n, long long m) {
    calls_binary += 1;
    if (n == 0) {
        return 1 % m;
    }
    long long half = binaryPOW(a, n/2, m);
    long long res = (half * half) % m;
    if (n % 2 == 1) {
        res = (res * (a % m)) % m;
    }
    return res;
}

int main() {
    calls_linear = 0;
    calls_binary = 0;
    long long a, n, m;
    cin >> a >> n >> m;

    cout << linearPOW(a, n, m) << endl;
    cout << "Calls: " << calls_linear << endl;
    cout << binaryPOW(a, n, m) << endl;
    cout << "Calls: " << calls_binary;
    return 0;
}