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
    TreeNode* build(vector<int>& postorder, unordered_map<int, int>& inPos, int& preIdx, int left, int right){
        if (left > right) return nullptr;
        int preVal = postorder[preIdx];
        --preIdx;
        TreeNode* root = new TreeNode(preVal);
        int mid = inPos.at(preVal);
        root->right = build(postorder, inPos, preIdx, mid + 1, right);
        root->left = build(postorder, inPos, preIdx, left, mid - 1);
        return root;
    }
public:
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        int n = static_cast<int>(inorder.size());
        unordered_map<int, int> inPos;
        inPos.reserve(n);
        for(int i = 0; i < n; ++i){
            inPos[inorder[i]] = i;
        }
        int preIdx = n - 1;
        return build(postorder, inPos, preIdx, 0, n - 1);
    }
};