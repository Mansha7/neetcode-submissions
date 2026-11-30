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
    vector<vector<int>> levelOrder(TreeNode* root) {
        vector<vector<int>>ans;
        if(!root) return ans;
        queue<TreeNode*>q;
        q.push(root);
        int level =0;
        while(!q.empty()){
            // auto top = q.top();
            int i = q.size();
            vector<int>temp;
            while(i>0){
                auto top = q.front();
                temp.push_back(top->val);
                q.pop();
                if(top->left) q.push(top->left);
                if(top->right) q.push(top->right);
                i--;
            }
            ans.push_back(temp);
            level++;
        }
        return ans;
    }
};
