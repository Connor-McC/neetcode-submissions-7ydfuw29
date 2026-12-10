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
    bool isBalanced(TreeNode* root) {
        vector<int> balanced = dfs(root);
        return balanced[0];
    }

private:
    vector<int> dfs(TreeNode* node){
        if (!node) return {1,0};

        vector<int> left = dfs(node->left);
        vector<int> right = dfs(node->right);

        bool balanced = (left[0] == 1 && right[0] == 1) && (abs(left[1] - right[1]) < 2);
        int height = 1+ max(left[1], right[1]);
        return {balanced ? 1 : 0, height}; 
    }
};
