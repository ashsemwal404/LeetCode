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
    
    TreeNode * tree(vector<int>& preorder, vector<int>& inorder, unordered_map <int,int> &order,int &index, int left,int right)
    {

        if(left>right or index>=(int)preorder.size())
            return nullptr;
        int val=preorder[index];
        TreeNode *root=new TreeNode(preorder[index]);
        index++;
        
        root->left=tree(preorder,inorder,order,index,left,order[val]-1);
        root->right=tree(preorder,inorder,order,index,order[val]+1,right);
       
        return root;
    }
public:
    TreeNode* buildTree(vector<int>& preorder, vector<int>& inorder) {
        int index=0;
        unordered_map <int,int> order;
        for(int i=0;i<(int)preorder.size();i++)
        {
            order[inorder[i]]=i;
        }
        return tree(preorder,inorder,order,index,0,(int)inorder.size()-1);

    }
};