// Last updated: 12/3/2026, 1:23:09 PM
1class Solution {
2public:
3    string makeGood(string s) {
4        string result = "";
5
6        for(int i = 0; i < s.length(); i++) {
7            if(!result.empty() &&
8               (result.back() == s[i] + 32 || result.back() == s[i] - 32)) {
9                result.pop_back();
10            }
11            else {
12                result.push_back(s[i]);
13            }
14        }
15
16        return result;
17    }
18};