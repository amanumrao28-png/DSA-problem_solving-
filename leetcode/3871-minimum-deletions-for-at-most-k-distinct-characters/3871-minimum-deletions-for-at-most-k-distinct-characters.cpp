class Solution {
public:
    int minDeletion(string s, int k) {
        int n=s.size();
        unordered_map<char,int>mp;
        for(int i=0;i<n;i++)
        {
            mp[s[i]]++;
        }
        vector<pair<char,int>>p(mp.begin(),mp.end());
        sort(p.begin(),p.end(),[](auto &a, auto &b){
            return a.second>b.second;
        });
        int count=0;
        for(int i=k;i<p.size();i++)
        {
                count+=p[i].second;
        }
        return count;
    }
};