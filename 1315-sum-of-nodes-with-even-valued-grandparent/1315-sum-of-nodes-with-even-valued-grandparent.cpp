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
    int sumEvenGrandparent(TreeNode* root) {
        queue<TreeNode*>q;
        q.push(root);
        int sum=0;
        while(!q.empty()){
            auto f=q.front();
            q.pop();
            if(f->val%2==0){
                if(f->left){
                    if(f->left->left){
                        sum+=f->left->left->val;
                    }
                    if(f->left->right){
                        sum+=f->left->right->val;
                    }
                }
                if(f->right){
                    if(f->right->right){
                        sum+=f->right->right->val;
                    }
                    if(f->right->left){
                        sum+=f->right->left->val;
                    }
                }
            }
            if(f->left){
                q.push(f->left);
            }
            if(f->right){
                q.push(f->right);
            }
        }
        return sum;
    }
};