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
    int cnt=0;
    void traverse(TreeNode* root,int mx){
        if(root==NULL) return;
        mx=max(mx,root->val);
        if(mx<=root->val) cnt++;
        traverse(root->left,mx);
        traverse(root->right,mx);
    }
    int goodNodes(TreeNode* root) {
        int mx=INT_MIN;
        traverse(root,mx);
        return cnt;
    }
};