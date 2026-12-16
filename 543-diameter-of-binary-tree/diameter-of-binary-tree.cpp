
class Solution {
public:
    int levels(TreeNode* root, int& maxdia){
        if(root==NULL) return 0;
        int leftlevel=levels(root->left,maxdia);
        int rightlevel=levels(root->right,maxdia);
        maxdia=max(maxdia,leftlevel+rightlevel);
        return 1+max(leftlevel,rightlevel);
    }
    int diameterOfBinaryTree(TreeNode* root) {
        int cnt=0;
        int maxdia=0;
        levels(root,maxdia);
        return maxdia;
    }
};