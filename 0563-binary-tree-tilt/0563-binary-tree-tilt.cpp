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
    int totalTilt = 0;

    int postOrder(TreeNode* node) {
        if (!node) return 0;

        int leftSum = postOrder(node->left);
        int rightSum = postOrder(node->right);

        totalTilt += abs(leftSum - rightSum);

        return leftSum + rightSum + node->val;
    }

public:
    int findTilt(TreeNode* root) {
        postOrder(root);
        return totalTilt;
    }
};
