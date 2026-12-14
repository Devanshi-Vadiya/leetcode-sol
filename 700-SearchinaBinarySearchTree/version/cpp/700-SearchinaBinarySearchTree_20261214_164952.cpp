// Last updated: 12/14/2026, 4:49:52 PM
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
11 */class Solution {
12public:
13    TreeNode* searchBST(TreeNode* root, int val) {
14        if (!root) {
15            return nullptr;
16        }
17        if (root->val == val) {
18            return root;
19        } else if (root->val > val) {
20            return searchBST(root->left, val);
21        } else {
22            return searchBST(root->right, val);
23        }        
24    }
25};