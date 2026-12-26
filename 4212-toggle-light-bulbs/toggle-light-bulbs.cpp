class Solution {
public:
    vector<int> toggleLightBulbs(const vector<int>&bulbs) {
        vector <int> counter(101,0);
        vector <int> ans;
        for(auto i:bulbs)
        {
            counter[i]++;
        }
        for(int i=1;i<=100;i++)
        {
            if(counter[i]%2==1)
                ans.push_back(i);
        }
        return ans;
    }
};