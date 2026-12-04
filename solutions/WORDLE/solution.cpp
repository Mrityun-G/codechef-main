#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: WORDLE
 * The problem asks us to compare two strings S and T of length 5.
 * For each index i from 0 to 4:
 * - If S[i] == T[i], the result character is 'G'.
 * - Otherwise, the result character is 'B'.
 * 
 * Time Complexity: O(T * N) where T is the number of test cases and N=5.
 * Space Complexity: O(N) to store the strings.
 */

void solve() {
    string S, T;
    cin >> S >> T;
    
    string M = "";
    for (int i = 0; i < 5; ++i) {
        if (S[i] == T[i]) {
            M += 'G';
        } else {
            M += 'B';
        }
    }
    cout << M << "\n";
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    
    return 0;
}