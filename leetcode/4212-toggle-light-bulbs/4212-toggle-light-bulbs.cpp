class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        int n=bulbs.size();
        map<int,int>mp;
        for(int i=0;i<n;i++)
        {
            mp[bulbs[i]]++;
        }
        vector<int>ans;
        for(auto i=mp.begin();i!=mp.end();i++)
        {
            if(i->second%2!=0)
            ans.push_back(i->first);
        }
        return ans;
    }
};