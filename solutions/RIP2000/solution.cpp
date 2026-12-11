#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has N notes of Rs. 2000.
 * Total amount = N * 2000.
 * Chef wants to pay the same amount using Rs. 500 notes.
 * Number of Rs. 500 notes = (Total amount) / 500
 * Number of Rs. 500 notes = (N * 2000) / 500
 * Number of Rs. 500 notes = N * 4
 * 
 * Constraints: 1 <= N <= 100.
 * The result will be at most 400, which fits in a standard integer.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // The problem description implies a single integer input N per test case.
    // Although the problem description doesn't explicitly mention 't' test cases,
    // standard competitive programming practice for this format suggests 
    // reading N directly. If the input format implies multiple test cases, 
    // the logic remains N * 4.
    
    int N;
    if (cin >> N) {
        long long result = (long long)N * 4;
        cout << result << "\n";
    }

    return 0;
}