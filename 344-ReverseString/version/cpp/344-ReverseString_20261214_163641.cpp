// Last updated: 12/14/2026, 4:36:41 PM
1class Solution {
2public:
3    void reverseString(vector<char>& s) {
4        int left = 0, right = s.size() - 1;
5
6        while (left < right) {
7            swap(s[left], s[right]);
8            left++;
9            right--;
10        }
11    }
12};