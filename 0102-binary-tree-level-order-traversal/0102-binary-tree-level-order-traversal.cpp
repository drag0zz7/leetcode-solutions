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
        vector<vector<int>> ans;
        if (root == nullptr) return ans;
        deque<TreeNode*> levels;
        levels.push_back(root);
        while(!levels.empty()) {
            ans.push_back({});
            int n = static_cast<int>(levels.size());
            for (int i = 0; i < n; ++i) {
                TreeNode* now = levels.front();
                levels.pop_front();
                ans.back().push_back(now->val);
                if (now->left != nullptr) levels.push_back(now->left);
                if (now->right != nullptr) levels.push_back(now->right);
            }
        }
        return ans;
    }
};