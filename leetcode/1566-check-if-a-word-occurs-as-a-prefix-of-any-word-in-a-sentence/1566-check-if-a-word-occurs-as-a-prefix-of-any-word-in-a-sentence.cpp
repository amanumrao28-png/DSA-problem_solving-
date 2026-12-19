class Solution {
public:
    int isPrefixOfWord(string sentence, string searchWord) {
        stringstream ss(sentence);
        string word;
        vector<string>ans;
        while(ss>>word)
         ans.push_back(word);
        for(int i=0;i<ans.size();i++)
        {
            if(ans[i].find(searchWord)==0)
            return i+1;
        }
        return -1; 
    }
};