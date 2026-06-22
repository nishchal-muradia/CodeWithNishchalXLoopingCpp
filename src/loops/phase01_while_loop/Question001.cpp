#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 1: Print all numbers from 1 to 10 using a loop.
    int number = 1;

    while (number <= 10) {
        cout << number << endl;
        number++;
    }
    return 0;
}

/*
 * Explanation:
 * We use a counter variable to represent the current number.
 * The loop prints the counter while it stays inside the required range.
 * After every print, the counter changes so the loop can move toward the ending value.
 */
