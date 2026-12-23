class Solution {
public:
    TreeNode* searchBST(TreeNode* root, int val) {
        TreeNode* curr = root;
        while (curr != nullptr && curr->data != val) {
            if (val < curr->data) {
                curr = curr->left;
            } else {
                curr = curr->right;
            }
        }
        return curr;
    }
};