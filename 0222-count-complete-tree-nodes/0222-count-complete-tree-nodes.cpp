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
    int leftHeigher(TreeNode* root) {
        int high = 0;
        while(root != nullptr) {
            ++high;
            root = root->left;
        }
        return high;
    };
public:
    int countNodes(TreeNode* root) {
        int total = 0;
        while(root != nullptr) { 
            int lh = leftHeigher(root->left);
            int rh = leftHeigher(root->right);
            if (lh == rh) {
                total += (1 << lh);
                root = root->right;
            }
            else {
                total += (1 << rh);
                root = root->left;
            }
        }
        return total;
    }
};