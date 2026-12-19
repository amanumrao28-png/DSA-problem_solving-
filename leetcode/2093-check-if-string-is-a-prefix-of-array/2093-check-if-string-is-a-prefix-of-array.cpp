class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
     int n=s.size();
     int start=0;
     int end=0;
     int c=0;
     string ans="";
     while(end<n&&c<words.size())
     {   ans+=s[end];
        if(ans==words[c])
        {c++;
         ans.clear();
         start=end+1;
        }
        end++;
     }
     if(start==s.size())
     return true;
     return false;   
    }
};