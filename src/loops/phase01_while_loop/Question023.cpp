#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 23: Print all numbers between a and b that are divisible by 7.
    int a = 1;
    int b = 100;
    int number = a;

    while (number <= b) {
        if (number % 7 == 0) {
            cout << number << endl;
        }
        number++;
    }
    return 0;
}

/*
 * Explanation:
 * We loop from the starting value to the ending value.
 * Each number is checked using number % 7.
 * Only numbers with remainder 0 are printed because they are divisible by 7.
 */
