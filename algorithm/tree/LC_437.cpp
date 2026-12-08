#include <iostream>
#include <unordered_map>

using namespace std;

struct TreeNode {
    int val;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
};

class Solution {
public:
    unordered_map<long long, int> prefix;

    int pathSum(TreeNode* root, int targetSum) {
        prefix.clear();
        prefix[0] = 1;

        return dfs(root, 0, targetSum);
    }

    int dfs(TreeNode* node, long long currSum, int targetSum) {
        if (!node) return 0;

        currSum += node->val;

        int count = prefix[currSum - targetSum];

        prefix[currSum]++;

        count += dfs(node->left, currSum, targetSum);
        count += dfs(node->right, currSum, targetSum);

        prefix[currSum]--;

        return count;
    }
};