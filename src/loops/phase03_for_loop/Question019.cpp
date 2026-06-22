#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 19: Find and print the sum of the first n natural numbers.
    int n = 10;
    int sum = 0;

    for (int number = 1; number <= n; number++) {
        sum += number;
    }

    cout << "Sum = " << sum << endl;
    return 0;
}

/*
 * Explanation:
 * We start a sum variable at 0.
 * The loop visits each natural number from 1 to n.
 * Every number is added into the sum, and the final total is printed.
 */
