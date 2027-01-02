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
    int goodNodes(TreeNode* root) {
        int result=0;
        if(root==nullptr) return result;
        stack<pair<TreeNode*, int>> s;
        s.push({root, INT_MIN});
        while (!s.empty())
        {
            TreeNode* tmp = s.top().first;
            int maxi= s.top().second;
            s.pop();
            if(tmp->val >= maxi)
            {
                result++;
            }
            maxi=max(tmp->val, maxi);
            if(tmp->left) s.push({tmp->left, maxi});
            if(tmp->right) s.push({tmp->right, maxi});
        }
        return result;
    }
};
