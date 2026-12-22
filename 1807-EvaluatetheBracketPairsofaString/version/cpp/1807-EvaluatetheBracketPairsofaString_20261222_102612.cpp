// Last updated: 12/22/2026, 10:26:12 AM
1class Solution {
2public:
3    string evaluate(string s, auto& K) {
4        unordered_map<string, string> d;
5        for (auto& k : K)
6            d[k[0]] = k[1];
7
8        string res;
9        for (int i = 0; i < s.size(); ++i) {
10            if (s[i] == '(') {
11                int j = s.find(")", i + 1);
12                auto t = s.substr(i + 1, j - i - 1);
13                res += d.count(t) ? d[t] : "?";
14                i = j;
15            } else
16                res += s[i];
17        }
18
19        return res;
20    }
21};