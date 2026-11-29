// Problem: Defanging an IP Address
// Platform: leetcode
// Rating/Difficulty: Easy
// Language: cpp
// Verdict: Accepted
// URL: https://leetcode.com/problems/defanging-an-ip-address/
// Solved on: 2026-11-29T17:28:26.271Z

class Solution {
public:
    string defangIPaddr(string address) {
        string str;
        for(int i=0;i<address.size();i++){
            if(address[i]!='.') str.push_back(address[i]);
            else{
                str.push_back('[');
                str.push_back('.');
                str.push_back(']');
            }
        }
        return str;
    }
};