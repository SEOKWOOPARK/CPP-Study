struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode() : val(0), left(nullptr), right(nullptr) {}
    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
    TreeNode(int x, TreeNode* l, TreeNode* r)
        : val(x), left(l), right(r) {}
};

class Solution {
private:
    bool isSameTree(TreeNode* a, TreeNode* b) {
        if (!a || !b) {
            return a == b;
        }

        return a->val == b->val
            && isSameTree(a->left, b->left)
            && isSameTree(a->right, b->right);
    }

public:
    bool isSubtree(TreeNode* root, TreeNode* subRoot) {
        if (!subRoot) return true;
        if (!root) return false;

        return isSameTree(root, subRoot)
            || isSubtree(root->left, subRoot)
            || isSubtree(root->right, subRoot);
    }
};