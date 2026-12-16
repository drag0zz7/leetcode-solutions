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
    TreeNode* build(vector<int>& preoder, unordered_map<int, int>& inPos, int& preIdx, int left, int right){
        if (left > right) return nullptr;
        int preVal = preoder[preIdx];
        ++preIdx;
        TreeNode* root = new TreeNode(preVal);
        int mid = inPos.at(preVal);
        root->left = build(preoder, inPos, preIdx, left, mid - 1);
        root->right = build(preoder, inPos, preIdx, mid + 1, right);
        return root;
    }
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int n = static_cast<int>(inorder.size());
        unordered_map<int, int> inPos;
        for(int i = 0; i < n; ++i){
            inPos[inorder[i]] = i;
        }
        int preIdx = 0;
        return build(preorder, inPos, preIdx, 0, n - 1);
    }
};