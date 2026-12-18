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
    void search(TreeNode* root, vector<int>& nums, string now) {
        if (root == nullptr) {
            return;
        }
        now += to_string(root->val);
        if (root->left == nullptr && root->right == nullptr) {
            nums.push_back(stoi(now));
            return;
        }
        search(root->left, nums, now);
        search(root->right, nums, now);
    } 
public:
    int sumNumbers(TreeNode* root) {
        vector<int> nums;
        string now = "";
        search(root, nums, now);
        int ans = 0;
        for(int x: nums) {
            ans += x;
            
        }
        cout << nums.size();
        return ans;
    }
};