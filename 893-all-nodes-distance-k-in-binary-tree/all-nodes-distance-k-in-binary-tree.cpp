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

    pair<bool,int> find(TreeNode* root, TreeNode* target,int &k,vector <int>&ans)
    {
       if(!root)
            return {false,-1};
        
        if(root->val==target->val)
        {
            addChildNode(target,k,ans);
            return {true,1};
        }
        auto [left,leftDis]=find(root->left,target,k,ans);
        auto [right,rightDis]=find(root->right,target,k,ans);

        if(left)
        {
            if(leftDis==k)
                ans.push_back(root->val);
            else if(leftDis<k)
            {    
            addChildNode(root->right,k-leftDis-1,ans);
            }
            return {true,leftDis+1};
        }
        else if(right)
        {
            if(rightDis==k)
                ans.push_back(root->val);
            else if(rightDis<k)
            {    
            addChildNode(root->left,k-rightDis-1,ans);
            }
            return {true,rightDis+1};
        }
        return {false,-1};
    }    

public:
    vector<int> distanceK(TreeNode* root, TreeNode* target, int k) {
        vector <int> ans;
        
        find(root,target,k,ans);
        return ans;
    }
};