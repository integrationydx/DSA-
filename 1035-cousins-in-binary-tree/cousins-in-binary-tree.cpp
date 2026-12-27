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
    bool isCousins(TreeNode* root, int x, int y) {
       if(root == NULL) return false;
       queue<TreeNode*>q;
       q.push(root);
       while(!q.empty())
       {
        int n = q.size();
        TreeNode * dx = NULL;
        TreeNode * dy = NULL;
        for(int i=0;i<n;i++)
        {
            TreeNode * node = q.front();
            q.pop();
            if(node->left)
            {
               if(node->left->val == x) dx = node;
            if(node->left->val == y) dy = node;
            q.push(node->left);
            }
            if(node->right)
            {
                 if(node->right->val == x) dx = node;
            if(node->right->val == y) dy = node;
            q.push(node->right);
            }
        }

            if(dx && dy) return dx != dy;

            if(dx || dy) return false;

       }
       return false;

    }
};