/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Solution {
    void addChildNode(TreeNode * root,int distance,vector <int>&ans)
    {
        if(distance==0 and root)
        {
            ans.push_back(root->val);
            return ;

        }
        if(!root or distance<0)
            return ;

        addChildNode(root->left,distance-1,ans);
        addChildNode(root->right,distance-1,ans);

    }

    int find(TreeNode* root, TreeNode* target,int &k,vector <int>&ans)
    {
       if(!root)
            return -1;
        
        if(root->val==target->val)
        {
            addChildNode(target,k,ans);
            return 1;
        }
        auto left=find(root->left,target,k,ans);
        auto right=find(root->right,target,k,ans);

        if(left>0)
        {
            if(left==k)
                ans.push_back(root->val);
            else if(left<k)
            {    
            addChildNode(root->right,k-left-1,ans);
            }
            return left+1;
        }
        else if(right>0)
        {
            if(right==k)
                ans.push_back(root->val);
            else if(right<k)
            {    
            addChildNode(root->left,k-right-1,ans);
            }
            return right+1;
        }
        return -1;
    }    

public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector <int> ans;
        
        find(root,target,k,ans);
        return ans;
    }
};