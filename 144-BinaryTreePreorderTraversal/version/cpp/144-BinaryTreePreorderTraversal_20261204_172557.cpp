// Last updated: 12/4/2026, 5:25:57 PM
1
2class Solution {
3public:
4    void preorder(TreeNode* root, vector<int>& ans) {
5        if (root == NULL) {
6            return;
7        }
8
9        ans.push_back(root->val);
10
11        preorder(root->left, ans);
12
13        preorder(root->right, ans);
14    }
15
16    vector<int> preorderTraversal(TreeNode* root) {
17        vector<int> ans;
18
19        preorder(root, ans);
20
21        return ans;
22    }
23};
24