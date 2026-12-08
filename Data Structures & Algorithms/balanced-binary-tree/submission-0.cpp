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
    int degree(TreeNode* root)
    {
        if(root==nullptr) return 0;
        return 1+max(degree(root->left), degree(root->right));
    }
    bool isBalanced(TreeNode* root) {
        if(root==nullptr) return true;
        if(root->left==nullptr && root->right==nullptr) return true;
        if((-1<=(degree(root->left)-degree(root->right)) && 1>=(degree(root->left)-degree(root->right))))
        {
            if(isBalanced(root->left) && isBalanced(root->right)) return true;
        }
        
        return false;

    }
};
