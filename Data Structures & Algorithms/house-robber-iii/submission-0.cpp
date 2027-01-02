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
    pair<int,int> trav(TreeNode* root){
        if(root==NULL) return {0,0};
        pair<int,int> l=trav(root->left);
        pair<int,int> r=trav(root->right);
        int pick=root->val+l.second+r.second;
        int notPick=max(l.first, l.second)+max(r.first, r.second);
        return {pick, notPick};
    }
    int rob(TreeNode* root) {
        if(root==NULL) return 0;
        pair<int,int> ans=trav(root);
        return max(ans.first, ans.second);
    }
};