// Last updated: 12/21/2026, 9:36:18 AM
1class Solution {
2public:
3    int subtractProductAndSum(int n) {
4        int sum =0;
5        int product =1;
6        while(n>0){
7            int digit = n%10;
8            sum= sum +digit;
9            product = product * digit;
10            n = n/10;
11        }
12        return product - sum;
13    }
14};