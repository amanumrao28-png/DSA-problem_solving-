class Solution {
  public:
    int longestSubarray(vector<int>& arr, int k) {
        // code here
        int n=arr.size();
        unordered_map<int,int>mp;
        int len=0;
        int sum=0;
        mp[0]=-1;
        for(int i=0;i<n;i++)
        {
            sum+=arr[i];
            if(mp.find(sum-k)!=mp.end())
            len=max(len,i-mp[sum-k]);
            if(mp.find(sum)==mp.end())
            mp[sum]=i;
        }
        return len;
    }
};