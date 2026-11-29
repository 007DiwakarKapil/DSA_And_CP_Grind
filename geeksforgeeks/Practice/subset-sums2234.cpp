// Problem: Subset Sums
// Platform: geeksforgeeks
// Language: unknown
// Verdict: Accepted
// URL: https://www.geeksforgeeks.org/problems/subset-sums2234/1
// Solved on: 2026-11-29T18:11:30.768Z

class Solution {
  public:
    vector<int> subsetSums(vector<int>& arr) {
        vector<int> v;
        v.push_back(0);

        for (int i = 0; i < arr.size(); i++) {
            int n = v.size();
            for (int j = 0; j < n; j++) {
                v.push_back(v[j] + arr[i]);
            }
        }

        return v;
    }
};
