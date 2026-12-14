
class Solution {
public:
    bool isValidBSTHelper(TreeNode* node, long min, long max) {
        if(node == nullptr) {
            return true;
        }

        if(node->val <= min) {
            return false;
        }

        if(node->val >= max) {
            return false;
        }

        return isValidBSTHelper(node->left, min, node->val) && isValidBSTHelper(node->right, node->val, max);
    }
    bool isValidBST(TreeNode* root) {
        return isValidBSTHelper(root, LLONG_MIN, LLONG_MAX);
    }
};