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
    int height(TreeNode* root){
        if(root == nullptr) return 0;
        int lefth = height(root -> left);
        int righth = height(root -> right);
        return 1 + max(lefth, righth);
    }
    bool isBalanced(TreeNode* root) {
        if(root == nullptr) return true;
        
        bool isleft = isBalanced(root -> left);
        bool isright = isBalanced(root -> right);
        bool current = abs(height(root -> left) - height(root -> right)) <= 1;
        return isleft && isright && current;
    }
};