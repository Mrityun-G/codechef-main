#include <bits/stdc++.h>
using namespace std;

/**
 * Problem: ATM Machine
 * Approach:
 * We maintain the current balance K in the ATM. For each person i,
 * if the requested amount A[i] is less than or equal to the current balance K,
 * the person successfully withdraws the money, and we subtract A[i] from K.
 * Otherwise, the person fails to withdraw, and we output '0'.
 * 
 * Time Complexity: O(N) per test case.
 * Space Complexity: O(N) to store the input array or O(1) if processed on the fly.
 */

void solve() {
    int N;
    long long K;
    if (!(cin >> N >> K)) return;

    vector<long long> A(N);
    for (int i = 0; i < N; ++i) {
        cin >> A[i];
    }

    string result = "";
    for (int i = 0; i < N; ++i) {
        if (K >= A[i]) {
            result += '1';
            K -= A[i];
        } else {
            result += '0';
        }
    }
    cout << result << "\n";
}

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int T;
    if (!(cin >> T)) return 0;
    while (T--) {
        solve();
    }
    return 0;
}