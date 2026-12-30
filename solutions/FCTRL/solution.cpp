#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The number of trailing zeros in N! is determined by the number of times 
 * the factor 10 appears in the prime factorization of N!.
 * Since 10 = 2 * 5, and there are always more factors of 2 than 5 in any 
 * factorial, the number of trailing zeros is equal to the number of times 
 * the factor 5 appears in the prime factorization of N!.
 * 
 * According to Legendre's Formula, the exponent of a prime p in N! is:
 * E_p(N!) = floor(N/p) + floor(N/p^2) + floor(N/p^3) + ...
 * 
 * For p = 5:
 * Z(N) = floor(N/5) + floor(N/25) + floor(N/125) + ...
 * 
 * Complexity:
 * For each test case, we divide N by powers of 5. Since N <= 10^9, 
 * the loop runs log5(10^9) ≈ 13 times.
 * With T = 100,000, the total complexity is O(T * log5(N)), which is 
 * well within the 8s time limit.
 */

void solve() {
    long long n;
    if (!(cin >> n)) return;
    
    long long count = 0;
    // We divide n by 5, 25, 125, ... until the divisor exceeds n
    while (n >= 5) {
        n /= 5;
        count += n;
    }
    cout << count << "\n";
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