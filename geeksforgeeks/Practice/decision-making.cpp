// Problem: Decision Making
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/decision-making/1?source=dsa-step-by-step-learning
// Solved on: 2026-12-27T19:32:09.849Z

#include <bits/stdc++.h>
using namespace std;

int main() {
    int n, m;
    cin >> n >> m;

    if(n<m) cout<<"less";
    else if(n==m) cout<<"equal";
    else cout<<"greater";

    return 0;
}