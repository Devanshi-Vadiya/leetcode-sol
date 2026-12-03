// Last updated: 12/3/2026, 1:35:58 PM
1/** 
2 * Forward declaration of guess API.
3 * @param  num   your guess
4 * @return 	     -1 if num is higher than the picked number
5 *			      1 if num is lower than the picked number
6 *               otherwise return 0
7 * int guess(int num);
8 */
9
10class Solution {
11public:
12    int guessNumber(int n) {
13       int left =1, right = n , mid;
14       while(left<right){
15        mid = left + (right-left) /2;
16        if(guess(mid)==1){
17            left = mid+1;
18        }
19        else{
20            right = mid;
21        }
22       } 
23       return left;
24    }
25};