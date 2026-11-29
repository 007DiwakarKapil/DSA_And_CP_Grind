// Problem: Rotate String
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/rotate-string/
// Solved on: 2026-11-29T14:07:58.844Z

class Solution {
public:
    bool rotateString(string s, string goal) {
        if (s.length() != goal.length()) return false;
        s = s + s;
        for (int i = 0; i < s.size(); i++) {
            for (int j = 1; j <= s.length() - i; j++) {
                if (s.substr(i, j) == goal) return true;
            }
        }
        return false;
    }
};
