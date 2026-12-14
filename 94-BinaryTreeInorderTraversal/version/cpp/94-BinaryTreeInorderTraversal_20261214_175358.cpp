// Last updated: 12/14/2026, 5:53:58 PM
1
2class Solution {
3public:
4    void inorder(TreeNode* root, vector<int>& ans) {
5        if (root == NULL) {
6            return;
7        }
8
9        inorder(root->left, ans);
10
11        ans.push_back(root->val);
12
13        inorder(root->right, ans);
14    }
15
16    vector<int> inorderTraversal(TreeNode* root) {
17        vector<int> ans;
18
19        inorder(root, ans);
20
21        return ans;
22    }
23};
24