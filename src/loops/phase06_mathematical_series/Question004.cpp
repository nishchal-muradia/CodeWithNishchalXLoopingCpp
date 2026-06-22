#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 4: Print the first n terms of an arithmetic progression for the given first term and common difference.
    int n = 8;
    int firstTerm = 3;
    int commonDifference = 5;
    int term = firstTerm;

    for (int count = 1; count <= n; count++) {
        cout << term << endl;
        term += commonDifference;
    }
    return 0;
}

/*
 * Explanation:
 * We store the first term and the common difference.
 * The loop prints the current term, then adds the common difference to create the next term.
 * This repeats until the required number of AP terms has been printed.
 */
