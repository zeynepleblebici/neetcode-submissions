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
    bool isSameTree(TreeNode* p, TreeNode* q) {
        queue<TreeNode *> leftside;
        queue<TreeNode *> rightside;
        leftside.push(p);
        rightside.push(q);
        while(!leftside.empty() && !rightside.empty())
        {
            TreeNode* l= leftside.front();
            TreeNode* r= rightside.front();
            leftside.pop();
            rightside.pop();
            if(l==NULL && r==NULL) continue;
            if((l==NULL&& r!=NULL) || (r==NULL && l!=NULL)) return false;
            if(l->val!=r->val) return false;
            if(l!=NULL)
            {
                leftside.push(l->left);
                leftside.push(l->right);
            }
            if(r!=NULL)
            {
                rightside.push(r->left);
                rightside.push(r->right);
            }
        }
        return true;
    }
};
