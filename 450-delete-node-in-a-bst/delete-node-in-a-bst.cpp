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
    TreeNode* deleteNode(TreeNode* root, int key) {
        if(!root)
            return nullptr;
        
        if(root->val<key)
            root->right=deleteNode(root->right,key);
        else if(root->val>key)
            root->left=deleteNode(root->left,key);
        else if(root->val==key)
        {
            if(!root->left and !root->right)
            {  
                return nullptr;
            }
            else if((!root->left and root->right) or (root->left and !root->right))
            {
                if(root->left)
                    {
                        return root->left;
                    }
                else
                {
                    return root->right;
                }
            }
            else
            {
                TreeNode * next=root->right;
                while(next->left)
                {
                   next=next->left;
                }
                root->val=next->val;
                root->right=deleteNode(root->right,next->val);
            }

        }
        return root;
    }
};