#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 5: Print the first n terms of a geometric progression for the given first term and common ratio.
    int n = 8;
    int firstTerm = 2;
    int commonRatio = 3;
    int term = firstTerm;

    for (int count = 1; count <= n; count++) {
        cout << term << endl;
        term *= commonRatio;
    }
    return 0;
}

/*
 * Explanation:
 * We store the first term and the common ratio.
 * The loop prints the current term, then multiplies it by the common ratio.
 * This repeats until the required number of GP terms has been printed.
 */
