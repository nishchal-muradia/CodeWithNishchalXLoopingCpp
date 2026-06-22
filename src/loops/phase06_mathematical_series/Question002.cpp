#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 2: Find and print the sum of the first n even numbers.
    int n = 10;
    int sum = 0;

    for (int count = 1; count <= n; count++) {
        sum += 2 * count;
    }

    cout << "Sum of first " << n << " even numbers = " << sum << endl;
    return 0;
}

/*
 * Explanation:
 * We use the modulo operator to check whether a value is even.
 * A value is even when dividing by 2 leaves remainder 0.
 * The code prints, counts, or adds only the values that satisfy that condition.
 */
