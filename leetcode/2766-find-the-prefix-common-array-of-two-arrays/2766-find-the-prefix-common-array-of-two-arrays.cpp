class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        int n=A.size();
        vector<int>ans(n+1,0);
        int count=0;
        vector<int>f;
        int len=0;
        for(int i=0;i<n;i++)
        {
            ans[A[i]]++;
            if(ans[A[i]]==2)
            count++;
            ans[B[i]]++;
            if(ans[B[i]]==2)
            count++;
            len=max(len,count);
            f.push_back(len);
        }
        return f;
    }
};