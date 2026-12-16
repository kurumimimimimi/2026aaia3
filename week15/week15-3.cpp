//week15-3.cpp 隱藏的學習計畫binary tree第一題
//照最大深度
//leetcode104.maximum depth of binary tree

class Solution {
public:
    int maxDepth(TreeNode* root) {
        if(root==nullptr) return 0;
        if(root->left==nullptr && root->right==nullptr) return 1;
        int left= maxDepth(root->left),right = maxDepth(root->right);
        return max(left, right)+1;

    }
};

