class Solution {
public:
    int ans = 0;
    int Height(TreeNode* root)
        {
            if(root==0)
            return 0;
            int leftheight = Height(root->left);
            int ryttheight = Height(root->right);
            ans = max(ans,leftheight+ryttheight);
            return max(leftheight,ryttheight)+1;
        }
    int diameterOfBinaryTree(TreeNode* root) {
        Height (root);
        return ans;
    }
};