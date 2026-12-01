// Last updated: 12/1/2026, 3:32:08 PM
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
11
12    int getLength(ListNode* head){
13        int count =0;
14        while(head!= NULL){
15            count++;
16            head=head->next;
17        }
18        return count;
19    }    
20
21    ListNode *getIntersectionNode(ListNode *headA, ListNode *headB) {
22        int lenA = getLength(headA);
23        int lenB = getLength(headB);
24
25        while(lenA>lenB){
26            lenA --;
27            headA = headA->next;
28        } 
29        while(lenA<lenB){
30            lenB --;
31            headB = headB->next;
32        } 
33
34        while(headA!=headB){
35            headA = headA->next;
36            headB= headB->next;
37        }
38
39        return headA;
40    }
41};