// ======================================
// LeetCode Problem: binary tree paths
// Language: cpp
// Link: https://leetcode.com/problems/binary-tree-paths/
// Synced by: LinkCode
// Date: 18/12/2026, 13:35:12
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
       void traversal(TreeNode * root , string ans, vector<string>&finalans){
        if(root==NULL)return;
        ans+=to_string(root->val);
        if(root->right==NULL && root->left==NULL){
            finalans.push_back(ans);
            return;
        }
        ans+="->";
        traversal(root->left,ans,finalans);
        traversal(root->right,ans,finalans);
    }
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string>finalans;
        string ans="";
        traversal(root,ans,finalans);
        return finalans;
    }

};