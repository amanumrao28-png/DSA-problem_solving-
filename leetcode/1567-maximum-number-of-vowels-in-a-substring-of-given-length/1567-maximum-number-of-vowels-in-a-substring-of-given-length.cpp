class Solution {
public:
    int maxVowels(string s, int k) {
        int n=s.size();
        int start=0;
        int end=0;
        int c=0;
        for(int i=0;i<k;i++)
        {
            if(s[i]=='a'||s[i]=='i'||s[i]=='o'||s[i]=='u'||s[i]=='e')
            c++;
        }
        int ans=0;
        ans=max(ans,c);
        end=k;
        while(end<n)
        {
            if(s[start]=='a'||s[start]=='i'||s[start]=='o'||s[start]=='u'||s[start]=='e')
            c--;
            start++;
            if(s[end]=='a'||s[end]=='i'||s[end]=='o'||s[end]=='u'||s[end]=='e')
            c++;
            ans=max(ans,c);
            end++;
        }
        return ans;

    }
};