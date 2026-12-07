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
    int height(TreeNode* root) {
        if(root == nullptr)return 0;
     
        int l = height(root->left);
        int r = height(root->right);
        return 1 + max(l, r);
    }
    bool isBalanced(TreeNode* root) {
        if (!root)
            return true;
        queue<TreeNode*> q;
        
        q.push(root);
        while (!q.empty()) {
            int lvl = q.size();
        
                TreeNode* node = q.front();
                q.pop();
                int r = height(node->right);
                int l = height(node->left);
                if(l-r>1 || l-r<-1)return false;
                 if (node->left)  q.push(node->left);   
                if (node->right) q.push(node->right);
            
        }
        return true;
    }
};