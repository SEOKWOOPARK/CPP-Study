#include <iostream>
using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int val = 0, TreeNode* left = nullptr, TreeNode* right = nullptr)
        : val(val), left(left), right(right) {}
};

class Solution {
public:
    int sumNumbers(TreeNode* root) {
        return dfs(root, 0);
    }

private:
    int dfs(TreeNode* node, int number) {
        if (!node) return 0;

        number = number * 10 + node->val;

        if (!node->left && !node->right) return number;

        return dfs(node->left, number) + dfs(node->right, number);
    }
};

int main() {
    TreeNode left(2);
    TreeNode right(3);
    TreeNode root(1, &left, &right);

    Solution solution;
    cout << solution.sumNumbers(&root) << '\n';  // 12 + 13 = 25
}