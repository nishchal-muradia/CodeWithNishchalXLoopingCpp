#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 15: Check whether the given number is an Armstrong number.
    int number = 153;
    int temp = number;
    int digits = 0;

    do {
        digits++;
        temp /= 10;
    } while (temp > 0);

    int sum = 0;
    temp = number;
    while (temp > 0) {
        int digit = temp % 10;
        int power = 1;
        int count = 1;
        while (count <= digits) {
            power *= digit;
            count++;
        }
        sum += power;
        temp /= 10;
    }

    if (sum == number) {
        cout << number << " is an Armstrong number." << endl;
    } else {
        cout << number << " is not an Armstrong number." << endl;
    }
    return 0;
}

/*
 * Explanation:
 * We first count how many digits the number has.
 * Then every digit is raised to that digit count and added into a running sum.
 * If the final sum matches the original number, the code prints that it is an Armstrong number.
 */
