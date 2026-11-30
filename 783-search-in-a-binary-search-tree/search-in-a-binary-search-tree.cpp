class Solution {
public:
    // recursive solution 
    TreeNode* searchBSTHelper(TreeNode* node, int val) {
        // Base Case 
        if(node == nullptr) {
            return nullptr;
        }

        if(node->val == val) {
            return node;
        }

        if(val > node->val) {
            return searchBSTHelper(node->right, val);
        }

        return searchBSTHelper(node->left, val);
    }
    TreeNode* searchBST(TreeNode* root, int val) {

        return searchBSTHelper(root, val);
    }
};