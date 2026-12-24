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
    int inorder(TreeNode* root, int& now, stack<TreeNode*>& st, int k) {
        TreeNode* curr = root;
        while (!st.empty() || curr != nullptr) {
            while (curr != nullptr) {
                st.push(curr);
                curr = curr->left;
            }
            TreeNode* ver = st.top();
            ++now;
            if (now == k) return ver->val;
            st.pop();
            curr = ver->right;
        }
        return -1;
    }
public:
    int kthSmallest(TreeNode* root, int k) {
        int now = 0;
        stack<TreeNode*> st;
        return inorder(root, now, st, k);
    }
};