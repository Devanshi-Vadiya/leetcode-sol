// Last updated: 12/1/2026, 3:36:54 PM
1/**
2 * Definition for singly-linked list.
3 * struct ListNode {
4 *     int val;
5 *     ListNode *next;
6 *     ListNode(int x) : val(x), next(NULL) {}
7 * };
8 */
9class Solution {
10public:
11    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
12        ListNode *a = headA;
13        ListNode *b = headB;
14
15        while(a!=b){
16            if(a == NULL){
17                a = headB;
18            }
19            else{
20                a = a->next;
21            }
22
23            if(b == NULL){
24                b = headA;
25            }
26            else{
27                b = b->next;
28            }
29        }
30        return a;
31    }
32};