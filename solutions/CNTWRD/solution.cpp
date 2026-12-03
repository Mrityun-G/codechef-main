#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * The problem asks for the total number of words in a book given N pages 
 * and M words per page. Since each page has the same number of words, 
 * the total number of words is simply the product of N and M.
 * 
 * Constraints:
 * T <= 100, N <= 100, M <= 100.
 * The maximum possible result is 100 * 100 = 10,000.
 * This fits well within a standard 32-bit integer, but using long long 
 * is good practice for competitive programming to prevent overflow in 
 * larger variations of such problems.
 */

int main() {
    // Fast I/O setup
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);

    int t;
    if (!(cin >> t)) return 0;
    
    while (t--) {
        long long n, m;
        if (cin >> n >> m) {
            // Calculate total words
            long long total_words = n * m;
            // Output the result followed by a newline
            cout << total_words << "\n";
        }
    }

    return 0;
}