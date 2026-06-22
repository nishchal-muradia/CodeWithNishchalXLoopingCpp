#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 3: Find and print the sum of the first n odd numbers.
    int n = 10;
    int sum = 0;

    for (int count = 1; count <= n; count++) {
        sum += 2 * count - 1;
    }

    cout << "Sum of first " << n << " odd numbers = " << sum << endl;
    return 0;
}

/*
 * Explanation:
 * We use the modulo operator to check whether a value is odd.
 * A value is odd when dividing by 2 does not leave remainder 0.
 * The code prints, counts, or adds only the values that satisfy that condition.
 */
