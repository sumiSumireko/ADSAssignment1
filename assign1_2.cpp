#include <iostream>
using namespace std;

int calls = 0;
int maxRecursive(const int arr[], int n) {
    calls += 1;
    if (n == 1) {
        return arr[0];
    }
    return max(arr[n-1], maxRecursive(arr, n-1));
}

int main() {
    calls = 0;
    int n;
    cin >> n;
    if (n <= 0) {
        cout << "Empty array" << endl;
        return 0;
    }

    int* arr = new int[n];
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }
    cout << maxRecursive(arr, n) << endl;
    cout << "Calls: " << calls << endl;

    delete[] arr;
    return 0;
}