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
    void ttr(TreeNode* root, vector<string>& vec,string s)
    {
        if(root==NULL) return;
        s += to_string(root->val);
        if(root->left == NULL && root->right == NULL)
        {
            vec.push_back(s);
            return;
        }

        s += "->";
        ttr(root->left,vec,s);
        ttr(root->right,vec,s);
         
        
    }
    vector<string> binaryTreePaths(TreeNode* root) {
         vector<string> vec;
        ttr(root, vec, "");
        return vec;


    }
};