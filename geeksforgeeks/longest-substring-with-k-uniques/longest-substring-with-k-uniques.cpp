class Solution {
  public:
    int longestKSubstr(string &s, int k) {
        int n=s.size();
        unordered_map<char,int>mp;
        int start=0;
        int end=0;
        int len=-1;
        while(end<n)
        {
            mp[s[end]]++;
                while(mp.size()>k)
                {
                    mp[s[start]]--;
                    if(mp[s[start]]==0)
                    mp.erase(s[start]);
                    start++;
                }
                if(mp.size()==k)
            {len=max(len,end-start+1);}
            end++;
        }
        return len;
    }
};