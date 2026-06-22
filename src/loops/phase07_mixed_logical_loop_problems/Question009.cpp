#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

bool isPerfect(int number) {
    if (number <= 1) {
        return false;
    }

    int sum = 1;
    for (int divisor = 2; divisor <= number / 2; divisor++) {
        if (number % divisor == 0) {
            sum += divisor;
        }
    }
    return sum == number;
}

int main() {
    // Question 9: Print all Perfect numbers between 1 and 1000.
    for (int number = 1; number <= 1000; number++) {
        if (isPerfect(number)) {
            cout << number << endl;
        }
    }
    return 0;
}

/*
 * Explanation:
 * We test possible factors of the number using a loop.
 * Every proper factor is added to a running sum.
 * If that sum becomes equal to the original number, the number is printed as a Perfect number.
 */
