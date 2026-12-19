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
private:
    void sumLevel(TreeNode* root, int level, vector<pair<long long, int>>& levels) {
        if (root == nullptr) return;
        if (level == levels.size()) levels.push_back({0, 0});
        levels[level].first += root->val;
        levels[level].second += 1;
        sumLevel(root->left, level+1, levels);
        sumLevel(root->right, level+1, levels);
    }
public:
    vector<double> averageOfLevels(TreeNode* root) {
        vector<pair<long long, int>> levels;
        vector<double> ans;
        sumLevel(root, 0, levels);
        for(const auto [val, count]: levels) {
            ans.push_back(double(val)/count);
        }
        return ans;
    }
};