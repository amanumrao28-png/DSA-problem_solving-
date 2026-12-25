class Solution {
public:
    bool checkSubarraySum(vector<int>& nums, int k) {
       int n=nums.size();
       unordered_map<int,int>mp;
       mp[0]=-1;
       if(n<2)
       return false;
       for(int i=1;i<n;i++)
       {
        nums[i]+=nums[i-1];
       }
       int end=0;
       while(end<n)
       { 
        int temp=nums[end]%k;
        if(mp.find(temp)!=mp.end())
        {
           if(end-mp[temp]>1)
           return true; 
        }
        else
        mp[temp]=end;
        end++;
       }
       return false;
    }
};