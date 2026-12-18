#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * Chef has N cupcakes. He chooses a package size A (1 <= A <= N).
 * The number of leftover cupcakes is N % A.
 * We want to maximize N % A.
 * 
 * If we choose A = N, N % N = 0.
 * If we choose A = N/2 + 1, then:
 * N = 2 * (N/2) + (0 or 1)
 * If N is even, N = 2k, then N % (k + 1) = 2k % (k + 1) = k - 1.
 * If N is odd, N = 2k + 1, then N % (k + 1) = (2k + 1) % (k + 1) = k.
 * 
 * Mathematically, for any N > 2, the remainder N % A is maximized when A > N/2.
 * Specifically, if we pick A = N/2 + 1, the remainder is N - (N/2 + 1) = N/2 - 1 (for even)
 * or N - (N/2 + 1) = N/2 (for odd).
 * Actually, the simplest way to get the maximum remainder is to pick A = N/2 + 1.
 * For N=2, N/2 + 1 = 2. 2 % 2 = 0.
 * For N=5, 5/2 + 1 = 3. 5 % 3 = 2.
 * For N=6, 6/2 + 1 = 4. 6 % 4 = 2.
 * 
 * The optimal package size that maximizes the remainder is floor(N/2) + 1.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        long long n;
        cin >> n;
        
        // The package size that maximizes the remainder is N/2 + 1.
        // For N=2, 2/2 + 1 = 2.
        // For N=5, 5/2 + 1 = 3.
        cout << (n / 2) + 1 << "\n";
    }

    return 0;
}