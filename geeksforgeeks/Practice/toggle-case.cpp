// Problem: Toggle Case
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/toggle-case/1
// Solved on: 2026-11-28T14:26:35.464Z

class Solution {
  public:
    string toggleCase(string &s) {
        for(int i=0;i<s.size();i++){
            if(s[i]>96) s[i]=(char)(s[i]-32);
            else s[i]=(char)(s[i]+32);
        }
        return s;
    }
};