class Solution {
public:
    int countPrefixes(vector<string>& words, string s) {
        int n=words.size();
        int ans=0;
        for(int i=0;i<n;i++)
        {
            if(s.find(words[i])==0&&words[i][0]==s[0])
             ans++;
        }
        return ans;
    }
};