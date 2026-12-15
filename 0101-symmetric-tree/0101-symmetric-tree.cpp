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
    bool symmetry(TreeNode* left1, TreeNode* right1){
        if (left1 == nullptr && right1 == nullptr) return true;
        if (left1 == nullptr || right1 == nullptr) return false;
        if (left1->val != right1->val) return false;
        return symmetry(left1->left, right1->right) && symmetry(left1->right, right1->left);
    }
public:
    bool isSymmetric(TreeNode* root) {
        if (root == nullptr) return true;
        return symmetry(root->left, root->right);
    }
};
