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
    bool isBalanced(TreeNode* root) {
        // if (!root) return true;

        // int left = height(root->left);
        // int right = height(root->right);
        // if (abs(left - right) > 1) return false;
        // return isBalanced(root->left) && isBalanced(root->right);
        return height(root)==-1? false: true;
    }

    int height(TreeNode* root) {
        if(!root)return 0;

        int l = height(root->left);
        int r = height(root->right);

        if(l==-1 or r==-1 or abs(l-r)>1)return -1;

        return 1+max(l, r);
    }

    int height1(TreeNode* root) {
        if (root == nullptr) {
            return 0;
        }

        return 1 + max(height(root->left), height(root->right));
    }
};
