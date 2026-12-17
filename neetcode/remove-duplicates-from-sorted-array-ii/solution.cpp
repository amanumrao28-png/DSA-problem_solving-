class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int n=nums.size();
        unordered_map<int>mp;
        for(int i=0;i<n;i++)
        {
           if(mp[nums[i]]>=2)
        }
        int k=0;
           continue;
           else
           {
            nums[k]=nums[i];
           }
    }
            k++;
            mp[nums[i]]++;
        return k;
};