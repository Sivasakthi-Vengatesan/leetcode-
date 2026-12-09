/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */
class Solution {
public:
    void function(TreeNode* root, vector<string>& result, string path) {
        if (!root)
            return;
        path += to_string(root->val);

        if (!root->left && !root->right) {
            result.push_back(path);
        }

        if (root->left) {
            function(root->left, result, path + "->");
        }
        if (root->right) {
            function(root->right, result, path + "->");
        }
    }

    
    vector<string> binaryTreePaths(TreeNode* root) {
        vector<string> result;
        if (!root)
            return result;
        function(root, result, "");
        return result;
    }
};