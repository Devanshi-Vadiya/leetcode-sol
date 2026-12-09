// Last updated: 12/9/2026, 11:28:41 AM
1/**
2 * Definition for a binary tree node.
3 * struct TreeNode {
4 *     int val;
5 *     TreeNode *left;
6 *     TreeNode *right;
7 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
8 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
9 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
10 * };
11 */
12class Solution {
13public:
14   bool validate(TreeNode* root,long int max,long int min){
15        if(root == NULL){
16            return true;
17        }
18        if(root->val>=max || root->val<=min ){ //edge case ki jo value hai wo parent root ke badi ya jo sabse min valu ho use badi bhi na ho.
19            return false;
20        }
21
22        bool left = validate(root->left, root->val, min);
23        bool right = validate(root->right, max, root->val);
24
25        return left && right;
26
27   }
28   bool isValidBST(TreeNode* root){
29    long int min = LONG_MIN;
30    long int max = LONG_MAX;
31
32    return validate(root,max,min);
33   }
34};