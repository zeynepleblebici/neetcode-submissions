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

    vector<vector<int>> levelOrder(TreeNode* root) {
        queue<TreeNode*> children;
        vector<vector<int>> result;
        if(!root) return {};
        children.push(root);
        while(!children.empty())
        {
            int i=children.size();
            vector<int> sublist;
            for(int j=0; j<i; j++)
            {
                TreeNode* parent= children.front();
                children.pop();
                if(parent)
                {
                    sublist.push_back(parent->val);
                    if(parent->left) children.push(parent->left);
                    if(parent->right) children.push(parent->right);
                }
            }
            if(!sublist.empty()) result.push_back(sublist);
            sublist.clear();
        }
        return result;

    }

    vector<int> rightSideView(TreeNode* root) {
        if(!root) return {};
        vector<vector<int>> levels= levelOrder(root);
        vector<int> result;
        for(int i=0; i<levels.size();i++)
        {
            int elem=levels[i].size()-1;
            result.push_back(levels[i][elem]);
        }
        return result;
    }
};
