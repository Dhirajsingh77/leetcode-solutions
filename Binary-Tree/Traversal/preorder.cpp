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
    stack<TreeNode*> s;
    vector<int> v;
   void preorder(){
       TreeNode* curr= s.top();
        s.pop();
       v.push_back(curr->val);
       if(curr->right!=NULL) s.push(curr->right);
        if(curr->left!=NULL)  s.push(curr->left);
   }
public:
    vector<int> preorderTraversal(TreeNode* root) {   if(root==NULL)return v;
      s.push(root);
      while(!s.empty()){
        preorder();
      }
     return v;
    }
};