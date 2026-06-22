#include <climits>
#include <cstdlib>
#include <iostream>
#include <algorithm>
using namespace std;

int main() {
    // Question 1: Print all numbers from 1 to 10.
    int number = 1;

    do {
        cout << number << endl;
        number++;
    } while (number <= 10);
    return 0;
}

/*
 * Explanation:
 * We use a counter variable to represent the current number.
 * The loop prints the counter while it stays inside the required range.
 * After every print, the counter changes so the loop can move toward the ending value.
 */
