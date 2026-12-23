//week16-4.cpp 學習計畫binary tree 第四題
//leetcode 226. invert binary tree
class Solution {
public:
    TreeNode* invertTree(TreeNode* root) {
        //root->left=root->right;
        //root->right=root->left;
        //TreeNode *left = root->left;
        // TreeNode *right = root->right;
        //root->left=right;
        //root->right=left;
        if (root==nullptr) return nullptr;
        TreeNode * left = invertTree(root->left);
        TreeNode * right = invertTree(root->right);
        root->left=right;
        root->right=left;
        return root;
    }

};
