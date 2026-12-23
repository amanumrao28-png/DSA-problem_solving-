class Solution {
public:
    int lengthOfLongestSubstring(string s) {
        int n=s.size();
        int start=0;
        int end=0;
        int len=0;
        unordered_map<char,int>mp;
        while(end<n)
        {
            mp[s[end]]++;
            while(mp[s[end]]>1&&start<end)
            {
                mp[s[start]]--;
                if(mp[s[start]]==0)
                mp.erase(s[start]);
                start++;
            }
                len=max(len,end-start+1);
            end++;
        }
        return len;
    }
};