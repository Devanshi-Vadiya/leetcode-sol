// Last updated: 12/1/2026, 3:03:42 PM
1class Solution {
2public:
3    bool containsNearbyDuplicate(vector<int>& nums, int k) {
4
5        unordered_map<int,int> mp;//stores <element,last occured index>
6
7        for(int i = 0; i < nums.size(); i++) {
8
9            if(mp.count(nums[i]) && i - mp[nums[i]] <= k) {//stores the number and the last index where it is stored. and check the condition of k.
10                return true; 
11            }
12
13            mp[nums[i]] = i;
14        }
15
16        return false;
17    }
18};