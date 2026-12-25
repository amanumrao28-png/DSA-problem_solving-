class Solution {
public:
    int fourSumCount(vector<int>& nums1, vector<int>& nums2, vector<int>& nums3, vector<int>& nums4) {
      int n=nums1.size();
      int m=nums2.size();
      int s=nums3.size();
      int t=nums4.size();
      int count=0;
      unordered_map<int,int>mp;
      for(int i=0;i<n;i++)
      {
        for(int j=0;j<m;j++)
        {
            mp[nums1[i]+nums2[j]]++;
        }
      }
      for(int i=0;i<s;i++)
      {
        for(int j=0;j<t;j++)
        {    int sum=nums3[i]+nums4[j];
            if(mp.find(-sum)!=mp.end())
            count+=mp[-sum];
        }
      }
      return count;  
    }
};