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
    int widthOfBinaryTree(TreeNode* root) {
        if(!root)
            return 0;
        
        queue <pair<TreeNode *,long>> q;
        long ans=1;

        q.push({root,0});
        
        while(!q.empty())
        {
            int levelSize=(int)q.size();
            bool start=false;
            long startIndex;
            
            for(int i=0;i<levelSize;i++)
            {
                auto[curr,index]=q.front();
                q.pop();
                if(!start)
                {
                    startIndex=index;
                    start=true;
                }
                if(curr->left)
                    q.push({curr->left,2*index+1-2*startIndex});
                if(curr->right)
                    q.push({curr->right,2*index+2-2*startIndex});
                ans=max(ans,index-startIndex+1);
            }
            
        }
        return ans;

    }
};