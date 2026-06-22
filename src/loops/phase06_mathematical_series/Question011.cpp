#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 11: Print the series of powers of two: 1 + 2 + 4 + 8 + ... + 2^n.
    int n = 8;
    int term = 1;

    for (int power = 0; power <= n; power++) {
        cout << term;
        if (power < n) {
            cout << " + ";
        }
        term *= 2;
    }
    cout << endl;
    return 0;
}

/*
 * Explanation:
 * We start the first power of two as 1.
 * Each loop prints the current term and then doubles it.
 * Doubling the term each time produces 1, 2, 4, 8, and so on.
 */
