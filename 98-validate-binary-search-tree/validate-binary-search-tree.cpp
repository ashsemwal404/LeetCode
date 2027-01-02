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
    bool isValid(const TreeNode* node, const TreeNode* low, const TreeNode* high) {
    if (!node) return true;
    if (low && node->val <= low->val) return false;
    if (high && node->val >= high->val) return false;
    return isValid(node->left, low, node)
        && isValid(node->right, node, high);
}
// call: isValid(root, nullptr, nullptr)
// call: isValid(root, LLONG_MIN, LLONG_MAX)
public:
    bool isValidBST(TreeNode* root) {
        return isValid(root,nullptr,nullptr);
    }
};