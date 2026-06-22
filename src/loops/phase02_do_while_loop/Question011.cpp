#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 11: Find the HCF (Highest Common Factor) of the given numbers.
    int first = 84;
    int second = 30;
    int a = first;
    int b = second;

    do {
        int remainder = a % b;
        a = b;
        b = remainder;
    } while (b != 0);

    cout << "HCF = " << abs(a) << endl;
    return 0;
}

/*
 * Explanation:
 * We compare the two numbers using a loop to find their greatest common divisor.
 * The code keeps reducing the problem until the common factor is found.
 * That final value is printed as the HCF.
 */
