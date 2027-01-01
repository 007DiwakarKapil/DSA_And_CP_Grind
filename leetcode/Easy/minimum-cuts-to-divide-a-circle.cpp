// Problem: Minimum Cuts to Divide a Circle
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/minimum-cuts-to-divide-a-circle/
// Solved on: 2027-01-01T13:38:46.356Z

class Solution {
public:
    int numberOfCuts(int n) {
        if(n==1) return 0;
        else if(n%2==0) return n/2;
        else return n;
    }
};