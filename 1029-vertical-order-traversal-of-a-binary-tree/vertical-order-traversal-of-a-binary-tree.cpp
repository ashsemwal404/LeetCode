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
    vector<vector<int>> verticalTraversal(TreeNode* root) {
        map <pair<int,int> ,vector <int>> order;
        queue<pair<TreeNode*,pair<int,int>>> q;
        q.push({root,{0,0}});
        while(!q.empty())
        {
            int levelSize=q.size();
            for(int i=0;i<levelSize;i++)
            {
                auto root=q.front().first;
                auto [rowInd,colInd]=q.front().second;
                q.pop();
                order[{rowInd,colInd}].push_back(root->val);
                if(root->left)
                    q.push({root->left,{rowInd+1,colInd-1}});
                if(root->right)
                    q.push({root->right,{rowInd+1,colInd+1}});
            }
        }
        map <int,vector<int>> levels;
        vector <vector <int>> ans;
        for(auto i:order)
        {
            auto[rowInd,colInd]=i.first;
            sort(i.second.begin(),i.second.end());
            for(auto j:i.second)
                levels[colInd].push_back(j);

        }
        for(auto i:levels)
            ans.push_back(move(i.second));
        return ans;
    }
};