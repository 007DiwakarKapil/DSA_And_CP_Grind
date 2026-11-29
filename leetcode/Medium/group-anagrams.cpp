// Problem: Group Anagrams
// Platform: leetcode
// Rating/Difficulty: Medium
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/group-anagrams/
// Solved on: 2026-11-29T12:54:41.202Z

class Solution {
public:
    vector<vector<string>> groupAnagrams(vector<string>& strs) {
        int m = strs.size();
        vector<vector<string>> s;
        vector<string> v = strs;
        vector<bool> visited(m, false);
        for (int i = 0; i < m; i++) {
            sort(v[i].begin(), v[i].end());
        }
        for (int i = 0; i < m; i++) {
            if (visited[i]) continue;
            vector<string> group;
            group.push_back(strs[i]);
            visited[i] = true;
            for (int j = i + 1; j < m; j++) {
                if (!visited[j] && v[i] == v[j]) {
                    group.push_back(strs[j]);
                    visited[j] = true;
                }
            }
            s.push_back(group);
        }
        return s;
    }
};