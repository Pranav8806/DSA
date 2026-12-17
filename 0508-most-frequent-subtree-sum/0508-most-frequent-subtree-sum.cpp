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
    int mxfreq=0;
    unordered_map<int,int>mp;
    int dfs(TreeNode* root){
        if(root==NULL) return 0;
        int l=dfs(root->left);
        int r=dfs(root->right);
        mp[l+r+root->val]++;
        mxfreq=max(mxfreq, mp[l+r+root->val]);
        return l+r+root->val;
    }
    vector<int> findFrequentTreeSum(TreeNode* root) {
        if(root==NULL) return{};
        dfs(root);
        vector<int>ans;
        for(auto it:mp){
            if(it.second==mxfreq){
                ans.push_back(it.first);
            }
        }
    return ans;
    }
};