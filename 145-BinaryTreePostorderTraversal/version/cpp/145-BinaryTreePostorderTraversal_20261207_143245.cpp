// Last updated: 12/7/2026, 2:32:45 PM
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
13    vector<int> postorderTraversal(TreeNode* root) {
14        vector<int> res;
15        postorder(root, res);
16        return res;        
17    }
18
19private:
20    void postorder(TreeNode* node, vector<int>& res) {
21        if (!node) return;
22        postorder(node->left, res);
23        postorder(node->right, res);
24        res.push_back(node->val);
25    }
26};