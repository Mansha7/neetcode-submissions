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
    int dfs(TreeNode* node, int maxi){
        if(!node) return 0;
        int cnt=0;
        if(maxi<= node->val) cnt=1;
        int left = (node->left? dfs(node->left,max(maxi,node->val)): 0);
        int right = (node->right? dfs(node->right,max(maxi,node->val)): 0);
        return cnt+left+right;
    }

    int goodNodes(TreeNode* root) {
        // keep traversing dfs -> if monotonocity changes -> action
        // int cnt =0;
        return dfs(root,INT_MIN);
    }
};
