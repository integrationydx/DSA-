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
    vector<int>f;
public:
void fun(TreeNode * root)
{
    if(root == NULL) return;
    fun(root->left);
    f.push_back(root->val);
    fun(root->right);
}


    int rangeSumBST(TreeNode* root, int low, int high) {
      int sum = 0;
        fun(root);
        for(int i=0;i<f.size();i++)
        {
            if(f[i]>=low && f[i]<=high)
            {
                sum+= f[i];
            }
        }
        return sum;
    }
};