// Last updated: 12/8/2026, 5:20:00 PM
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
14    TreeNode* mergeTrees(TreeNode* t1, TreeNode* t2) {
15        if ( t1 && t2 ) {
16            TreeNode * root = new TreeNode(t1->val + t2->val);
17            root->left = mergeTrees(t1->left, t2->left);
18            root->right = mergeTrees(t1->right, t2->right);
19            return root;
20        } else {
21            return t1 ? t1 : t2;
22        }
23    }
24};