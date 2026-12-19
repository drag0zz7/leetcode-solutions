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
    vector<vector<int>> zigzagLevelOrder(TreeNode* root) {
        vector<vector<int>> ans;
        if (root == nullptr) return ans;
        queue<TreeNode*> q;
        q.push(root);
        while(!q.empty()) { 
            size_t levelSize = q.size();
            auto& level = ans.emplace_back();
            for(size_t i = 0; i < levelSize; ++i) {
                TreeNode* now = q.front();
                q.pop();
                level.push_back(now->val);
                if (now->left != nullptr) q.push(now->left);
                if (now->right != nullptr) q.push(now->right);
            }
        }
        for (int count = 0; count < ans.size(); ++count) {
            if (count % 2 != 0) reverse(ans[count].begin(), ans[count].end());
        }
        return ans;
    }
};