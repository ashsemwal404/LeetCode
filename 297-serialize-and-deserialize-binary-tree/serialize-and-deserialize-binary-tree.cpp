/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode(int x) : val(x), left(NULL), right(NULL) {}
 * };
 */
class Codec {
public:

    // Encodes a tree to a single string.
    string serialize(TreeNode* root) {
        string ans="";
        if(!root)
            return ans;
        
        queue <TreeNode *> q;
        q.push(root);
        while(!q.empty())
        {
            int levelsize=(int)q.size();
            for(int i=0;i<levelsize;i++)
            {
                TreeNode * node=q.front();
                q.pop();
                if(node)
                {
                ans+=to_string(node->val);
                q.push(node->left);
                q.push(node->right);
                }
                else
                {
                    ans+='n';
                }
                ans+=' ';
            }
        }
        return ans;
    }

    // Decodes your encoded data to tree.
    TreeNode* deserialize(string data) {
        vector <TreeNode*> arr;
        string value="";
        if(data=="")
            return nullptr;
        queue<TreeNode *>q;
        for(int i=0;i<(int)data.size();i++)
        {
            if(data[i]==' ')
            {
                if(value=="n")
                arr.push_back(NULL);
                else
                    arr.push_back(new TreeNode(stoi(value)));
                value="";
            }
            else
            {
                value+=data[i];
            }
        }
        int index=1;
        q.push(arr[0]);
        while(!q.empty())
        {
            TreeNode * node=q.front();
            q.pop();
            if(node)
            {
                if(index<arr.size())
                node->left=arr[index++];
                if(index<arr.size())
                node->right=arr[index++];

                if(node->left)
                {
                    q.push(node->left);
                }
                if(node->right)
                {
                    q.push(node->right);
                }
            }
        }
        return arr[0];

        return arr[0];
    }
};

// Your Codec object will be instantiated and called as such:
// Codec ser, deser;
// TreeNode* ans = deser.deserialize(ser.serialize(root));