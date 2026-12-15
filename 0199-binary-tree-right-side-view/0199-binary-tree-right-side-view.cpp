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
    vector<int> rightSideView(TreeNode* root) {
        vector<int> ans;
        if(root == nullptr) return ans;
        queue<pair<TreeNode*, int>> q;
        map<int, int> mp;

        q.push({root, 0});
        while(!q.empty()){
            TreeNode* curr = q.front().first;
            int hd = q.front().second;
            q.pop();

            mp[hd] = curr -> val;
            if(curr -> left != nullptr) q.push({curr -> left, hd + 1});
            if(curr -> right != nullptr) q.push({curr -> right, hd + 1});
        }
        for(auto it : mp){
            ans.push_back(it.second);
        }
        return ans;
    }
};