#include <iostream>
using namespace std;

void setsAndStuff(int* subset, int n, int k, int pos, int start) {
    if (pos == k) {
        cout << "{";
        for (int i = 0; i < k; i++) {
            cout << subset[i];
            if (i < k - 1) cout << ",";
        }
        cout << "} ";
        return;
    }

    for (int i = start; i <= n - (k - pos) + 1; i++) {
        subset[pos] = i;
        setsAndStuff(subset, n, k, pos + 1, i + 1);
    }
}

int main() {
    int n, k;
    cin >> n >> k;

    int* subset = new int[k];
    setsAndStuff(subset, n, k, 0, 1);

    delete[] subset;
    return 0;
}