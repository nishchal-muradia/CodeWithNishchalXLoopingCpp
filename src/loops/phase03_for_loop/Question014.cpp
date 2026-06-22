#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 14: Find the HCF (Highest Common Factor) of the given numbers.
    int first = 64;
    int second = 24;
    int hcf = 1;
    int smaller = min(first, second);

    for (int factor = 1; factor <= smaller; factor++) {
        if (first % factor == 0 && second % factor == 0) {
            hcf = factor;
        }
    }

    cout << "HCF = " << hcf << endl;
    return 0;
}

/*
 * Explanation:
 * We compare the two numbers using a loop to find their greatest common divisor.
 * The code keeps reducing the problem until the common factor is found.
 * That final value is printed as the HCF.
 */
