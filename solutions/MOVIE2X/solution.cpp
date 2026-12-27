#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The movie has a total duration of X minutes.
 * The first Y minutes are watched at 2x speed.
 * Time taken for the first Y minutes = Y / 2.
 * The remaining (X - Y) minutes are watched at 1x speed.
 * Time taken for the remaining part = X - Y.
 * Total time = (Y / 2) + (X - Y).
 * 
 * Constraints:
 * 1 <= X, Y <= 1000
 * Y is even.
 * Since the values are small, standard 'int' is sufficient, 
 * but 'long long' is used for safety as per instructions.
 */

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    // The problem description does not explicitly state multiple test cases,
    // but the instructions mention "Handle multiple test cases (e.g. int t; cin >> t; while(t--))".
    // Checking the problem format: The input format says "The first line contains two space separated integers X, Y".
    // This implies a single test case. I will implement it for a single test case as per the input format.
    
    long long X, Y;
    if (!(cin >> X >> Y)) return 0;

    // Calculate total time
    // Time for first Y minutes at 2x speed is Y/2
    // Time for remaining X-Y minutes at 1x speed is X-Y
    long long total_time = (Y / 2) + (X - Y);

    cout << total_time << "\n";

    return 0;
}