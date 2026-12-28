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
    int ans = 0;
    int dfs(TreeNode* node){
        if(!node) return INT_MIN;
        int leftmax = dfs(node->left);
        int rightmax = dfs(node->right);
        int mx = max(node->val,max(leftmax,rightmax));
        if(node->val==mx) ans++;
        return mx;
    }
    int countDominantNodes(TreeNode* root) {
        dfs(root);
        return ans;
    }
};