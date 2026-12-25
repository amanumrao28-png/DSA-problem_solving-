class Solution {
  public:
    int longestSubarrayDivK(vector<int>& arr, int k) {
        // code here
        int n=arr.size();
        unordered_map<int,int>mp;
        mp[0]=-1;
        int len=0;
        int sum=0;
        for(int i=0;i<n;i++)
        {
            sum+=arr[i];
            int rem=((sum%k)+k)%k;
            if(mp.find(rem)!=mp.end())
            len=max(len,i-mp[rem]);
            else
            mp[rem]=i;
        }
        return len;
    }
};