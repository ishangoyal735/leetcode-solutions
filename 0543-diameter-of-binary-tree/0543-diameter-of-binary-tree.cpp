class Solution {
public:
    int height(TreeNode* root)
    {
        if(root==NULL)
        return 0;
        int leftheight = height(root->left);
        int rightheight = height(root->right);
        return max(leftheight,rightheight)+1;
    }
    int diameterOfBinaryTree(TreeNode* root) 
    {
     if(root ==0)   
     return 0;


     int leftdia = diameterOfBinaryTree(root->left);
     int rightdia = diameterOfBinaryTree(root->right);
     int currentdia = height(root->left)+height(root->right);
     return max(currentdia,max(leftdia,rightdia));
    }
};