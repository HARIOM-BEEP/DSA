/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void invert(TreeNode* root){
        if(root==NULL) return;
        swap(root->left,root->right);
        invert(root->left);
        invert(root->right);
    }
    bool mirror(TreeNode* p,TreeNode* q){
        if(p==NULL && q==NULL) return true;
        else if(p==NULL || q==NULL) return false;
        if(p->val != q->val) return false;
        return mirror(p->left,q->left) && mirror(p->right,q->right);
    }
    bool isSymmetric(TreeNode* root) {
        invert(root->left);
        return mirror(root->left, root->right);
    }
};