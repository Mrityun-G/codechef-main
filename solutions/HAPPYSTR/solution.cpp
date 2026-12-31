#include <bits/stdc++.h>
using namespace std;

/**
 * Problem Analysis:
 * We need to check if there exists a contiguous substring of vowels ('a', 'e', 'i', 'o', 'u')
 * with length > 2. This is equivalent to finding if there are 3 or more consecutive vowels.
 * 
 * Approach:
 * Iterate through the string and maintain a counter of consecutive vowels.
 * If the current character is a vowel, increment the counter.
 * If the current character is not a vowel, reset the counter to 0.
 * If at any point the counter reaches 3, the string satisfies the condition.
 * 
 * Time Complexity: O(|S|) per test case.
 * Space Complexity: O(1) auxiliary space.
 */

bool isVowel(char c) {
    return (c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u');
}

void solve() {
    string s;
    cin >> s;
    
    int consecutive_vowels = 0;
    bool happy = false;
    
    for (char c : s) {
        if (isVowel(c)) {
            consecutive_vowels++;
            if (consecutive_vowels > 2) {
                happy = true;
                break;
            }
        } else {
            consecutive_vowels = 0;
        }
    }
    
    if (happy) {
        cout << "Happy" << "\n";
    } else {
        cout << "Sad" << "\n";
    }
}

int main() {
    // Fast I/O
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    
    int t;
    if (!(cin >> t)) return 0;
    while (t--) {
        solve();
    }
    
    return 0;
}