//week16-3.cpp學習計畫binary tree 第三題
//leetcode 94.binary tree inorder travesal
class Solution {
public:
    vector<int> ans;
    void helper(TreeNode*root){
        if (root==nullptr) return;


        helper(root->left);
        ans.push_back(root->val);
        helper(root->right);
    }
    vector<int> inorderTraversal(TreeNode* root) {
        helper(root);
        return ans;
    }
};

