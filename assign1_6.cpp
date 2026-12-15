#include <iostream>
using namespace std;

int calls = 0;
int moves = 0;
int disk3count = 0;

void hanoi(int n, char from, char aux, char to) {
    calls += 1;
    if (n == 0) {
        return;
    }
    hanoi(n - 1, from, to, aux);
    moves += 1;

    if (n == 3) {
        disk3count += 1;
    }
    cout << "disk " << n << ": " << from << " -> " << to << "\n";

    hanoi(n - 1, aux, from, to);
}

int main() {
    int n;
    cin >> n;

    hanoi(n, 'A', 'B', 'C');
    cout << "Moves: " << moves << endl;
    cout << "Calls: " << calls << endl;
    cout << "Disk 3 move count: " << disk3count << endl;
    return 0;
}