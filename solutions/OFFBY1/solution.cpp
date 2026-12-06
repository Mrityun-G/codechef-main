#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: OFFBY1
 * The calculator computes A + B and appends a '1' to the end.
 * Appending a '1' to an integer X is equivalent to (X * 10) + 1.
 * Constraints: 1 <= A, B <= 50.
 * Max sum = 100. Max result = 1001.
 * 'int' is sufficient, but 'long long' is used for safety.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int A, B;
    if (cin >> A >> B) {
        int sum = A + B;
        // To append '1' to the sum, we multiply by 10 and add 1.
        // Example: 8 -> 8 * 10 + 1 = 81
        // Example: 16 -> 16 * 10 + 1 = 161
        long long result = (long long)sum * 10 + 1;
        cout << result << "\n";
    }

    return 0;
}