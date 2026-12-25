class Solution {
  public:
    int findSubarray(vector<int> &arr) {
        // code here
        int n=arr.size();
        unordered_map<int,int>mp;
        int sum=0;
        int total=0;
        mp[0]=1;
        for(int i=0;i<n;i++)
        {
            sum+=arr[i];
            if(mp.find(sum)!=mp.end())
            total+=mp[sum];
            mp[sum]++;
        }
        return total;
    }
};