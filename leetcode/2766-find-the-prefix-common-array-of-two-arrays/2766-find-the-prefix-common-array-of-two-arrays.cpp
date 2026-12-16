class Solution {
public:
    vector<int> findThePrefixCommonArray(vector<int>& A, vector<int>& B) {
        int n=A.size();
        vector<int>v1;
        vector<int>v2;
        vector<int>f;
        for(int i=0;i<n;i++)
        {   vector<int>ans;
            v1.push_back(A[i]);
            v2.push_back(B[i]);
            sort(v1.begin(),v1.end());
            sort(v2.begin(),v2.end());
            set_intersection(
        v1.begin(), v1.end(),
        v2.begin(), v2.end(),
        back_inserter(ans)
    );
        f.push_back(ans.size());
        }
        return f;
    }
};