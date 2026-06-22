#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 15: Check whether the given number is a Strong number, where the number equals the sum of factorials of its digits.
    int number = 145;
    int value = number;
    int sum = 0;

    while (value > 0) {
        int digit = value % 10;
        int factorial = 1;

        for (int i = 1; i <= digit; i++) {
            factorial *= i;
        }

        sum += factorial;
        value /= 10;
    }

    if (sum == number) {
        cout << number << " is a Strong number." << endl;
    } else {
        cout << number << " is not a Strong number." << endl;
    }
    return 0;
}

/*
 * Explanation:
 * We use a loop to multiply numbers step by step to build factorial values.
 * For a normal factorial question, the product is printed after the loop completes.
 * For a Strong number, factorials of individual digits are added and compared with the original number.
 */
