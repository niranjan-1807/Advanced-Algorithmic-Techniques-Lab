#include <iostream>
using namespace std;

int countMoves(int n) {
    if (n == 1)
        return 2;
    return 2 * countMoves(n - 1) + 2;
}

int main() {
    int n = 3;
    cout << "Minimum moves for " << n << " disks = " << countMoves(n) << endl;
    return 0;
}

