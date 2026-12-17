// ======================================
// LeetCode Problem: evaluate boolean binary tree
// Language: cpp
// Link: https://leetcode.com/problems/evaluate-boolean-binary-tree/
// Synced by: LinkCode
// Date: 17/12/2026, 22:02:40
// ======================================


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
public:
    bool evaluateTree(TreeNode* root) {
        if(root->val==0)return false;
        if(root->val==1)return true;
        bool left = evaluateTree(root->left);
        bool right= evaluateTree(root->right);
        if(root->val==2) return left || right;
        if(root->val==3) return left&&right;
        return false;
    }
};