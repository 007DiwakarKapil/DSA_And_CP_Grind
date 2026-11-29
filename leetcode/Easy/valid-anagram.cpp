// Problem: Valid Anagram
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/valid-anagram/
// Solved on: 2026-11-29T11:27:05.504Z

class Solution {
public:
    bool isAnagram(string s, string t) {
        sort(s.begin(),s.end());
        sort(t.begin(),t.end());
        for(int i=0;i<max(s.size(),t.size());i++){
            if(s[i]!=t[i]) return false;
        }
        return true;
    }
};