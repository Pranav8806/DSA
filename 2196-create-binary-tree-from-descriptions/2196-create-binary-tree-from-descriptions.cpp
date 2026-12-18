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
    unordered_map<int,int>left;
    unordered_map<int,int>right;
    int find_root(vector<vector<int>>& descriptions){
        unordered_set<int>st;
        for(int i=0;i<descriptions.size();i++){
            st.insert(descriptions[i][1]);
        }
        for(int i=0;i<descriptions.size();i++){
            if(!st.count(descriptions[i][0])) 
            return descriptions[i][0];
        }
        return -1;
    }
    TreeNode* construct_tree(int root){
        if(root==-1) return nullptr;
        TreeNode* node=new TreeNode(root);
        if(left.count(root)){
            node->left=construct_tree(left[root]);
        }
        if(!left.count(root)){
            node->left=NULL;
        }
        if(right.count(root)){
            node->right=construct_tree(right[root]);
        }
        if(!right.count(root)){
            node->right=NULL;
        }
    return node;
    }
    TreeNode* createBinaryTree(vector<vector<int>>& descriptions) {
        int root=find_root(descriptions);
        for(int i=0;i<descriptions.size();i++){
            if(descriptions[i][2]==1){
                left[descriptions[i][0]]= descriptions[i][1];
            }
            else if(descriptions[i][2]==0){
                right[descriptions[i][0]]= descriptions[i][1];
            }
        }
    return construct_tree(root);
    }
};