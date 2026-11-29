// Problem: Reverse Words in a String
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/reverse-words-in-a-string/
// Solved on: 2026-11-29T12:36:31.741Z

class Solution {
public:
    string reverseWords(string s) {
        reverse(s.begin(), s.end());
        int i = 0, j = 0, idx = 0;
        while (j <= s.size()) {
            if (j < s.size() && s[j] != ' ') {
                i++;
                j++;
            } else {
                if (i > 0) {
                    if (idx > 0) s[idx++] = ' ';
                    reverse(s.begin() + j - i, s.begin() + j);
                    for (int k = j - i; k < j; k++) {
                        s[idx++] = s[k];
                    }
                    i = 0;
                }
                j++;
            }
        }
        s.resize(idx);
        return s;
    }
};