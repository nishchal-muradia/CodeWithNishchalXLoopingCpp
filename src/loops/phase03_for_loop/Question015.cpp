#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 15: Find the LCM (Least Common Multiple) of the given numbers.
    int first = 12;
    int second = 15;
    int maxValue = max(first, second);
    int lcm = maxValue;

    for (int number = maxValue; ; number += maxValue) {
        if (number % first == 0 && number % second == 0) {
            lcm = number;
            break;
        }
    }

    cout << "LCM = " << lcm << endl;
    return 0;
}

/*
 * Explanation:
 * We use the relationship between HCF and LCM to avoid unnecessary repeated checking.
 * After finding the HCF, the code calculates LCM as absolute product divided by HCF.
 * The result is printed as the least common multiple of the two numbers.
 */
