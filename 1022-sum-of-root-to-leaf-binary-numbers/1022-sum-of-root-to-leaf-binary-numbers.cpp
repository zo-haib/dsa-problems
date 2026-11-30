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
    int sum = 0;
    void preorder(TreeNode* root,vector<int> &vec)
    {
        if(root==NULL) return;
        vec.push_back(root->val);
        if(root->left == NULL && root->right == NULL)
        {
            int num = 0;

            for(int i = vec.size()-1; i >= 0; i--)
            {
                num += vec[i] * pow(2, vec.size()-1-i);
            }

            sum += num;
        }
        preorder(root->left,vec);
        preorder(root->right,vec);

        vec.pop_back();
    }

    int sumRootToLeaf(TreeNode* root) {
        vector<int> vec;
        preorder(root,vec);
        return sum;
        
    }
};