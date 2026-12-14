class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
          int n=nums.size();
          int prefix=1;
          int postfix=1;
          vector<int>ans(n,1);
          ans[0]=prefix;
          for(int i=1;i<n;i++)