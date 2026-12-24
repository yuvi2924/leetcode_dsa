
class Solution {
public:
    bool hasPathSum(TreeNode* root, int targetSum) {
        if(root==NULL) return {};
        targetSum-=root->val;
        if(root->left==NULL && root->right==NULL)
        return targetSum==0;
        return hasPathSum(root->left,targetSum) || hasPathSum(root->right,targetSum);
    }
};