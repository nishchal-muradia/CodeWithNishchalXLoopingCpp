#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 2: Print all possible pairs (i, j) where both i and j range from 1 to n.
    int n = 4;

    for (int i = 1; i <= n; i++) {
        for (int j = 1; j <= n; j++) {
            cout << "(" << i << ", " << j << ")" << endl;
        }
    }
    return 0;
}

/*
 * Explanation:
 * We use one loop for the first value and another loop for the second value.
 * For every value of i, the inner loop runs through every value of j.
 * This prints all possible ordered pairs in the given range.
 */
