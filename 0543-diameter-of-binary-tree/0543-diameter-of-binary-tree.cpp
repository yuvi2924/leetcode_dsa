
class Solution {
public:
    int dia = 0;
    int height(TreeNode* root) {
        if (root == NULL)
            return 0;
        int leftheight = height(root->left);
        int rightheight = height(root->right);
        // use to find height
        dia = max(dia, leftheight + rightheight);
        return 1 + max(leftheight, rightheight);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        height(root);
        return dia;
    }
};