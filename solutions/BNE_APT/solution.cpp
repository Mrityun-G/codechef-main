#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: Bone Appetit
 * The problem asks for the total number of treats, which is the sum of:
 * (Number of people in Bones * Treats per person in Bones) + 
 * (Number of people in Blood * Treats per person in Blood)
 * 
 * Given constraints:
 * N, M <= 100
 * X, Y <= 1000
 * The maximum possible result is (100 * 1000) + (100 * 1000) = 200,000.
 * This fits comfortably within a standard 32-bit integer, but using long long
 * is a good practice to prevent overflow in competitive programming.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    long long N, M;
    long long X, Y;

    // Reading input
    // The problem description implies a single test case structure based on the sample,
    // but standard competitive programming practice handles input as provided.
    if (!(cin >> N >> M)) return 0;
    if (!(cin >> X >> Y)) return 0;

    // Calculate total treats
    long long total_treats = (N * X) + (M * Y);

    // Output the result
    cout << total_treats << "\n";

    return 0;
}