#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 26: Find the HCF (Highest Common Factor) of two given numbers.
    int first = 48;
    int second = 18;
    int a = first;
    int b = second;

    while (b != 0) {
        int remainder = a % b;
        a = b;
        b = remainder;
    }

    cout << "HCF = " << abs(a) << endl;
    return 0;
}

/*
 * Explanation:
 * We compare the two numbers using a loop to find their greatest common divisor.
 * The code keeps reducing the problem until the common factor is found.
 * That final value is printed as the HCF.
 */
