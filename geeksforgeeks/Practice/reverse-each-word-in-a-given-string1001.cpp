// Problem: Reverse Each Word in String
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/reverse-each-word-in-a-given-string1001/1
// Solved on: 2026-11-28T18:56:13.570Z

class Solution {
  public:
    string reverseWords(string &s) {
        stringstream ss(s);
        string word, ans = "";

        while (ss >> word) {
            reverse(word.begin(), word.end());
            if (!ans.empty()) {
                ans += " ";
            }
            ans += word;
        }

        return ans;
    }
};
