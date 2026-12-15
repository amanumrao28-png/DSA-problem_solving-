class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        int prefix=0;
        int postfix=0;
        int sum=0;
        for(int i=0;i<n;i++)
        {
            sum+=nums[i];
        }
        for(int i=0;i<n;i++)
        {
           postfix=sum-prefix-nums[i];
           if(postfix==prefix)
           return i;
           prefix+=nums[i];
        }
        return -1;
    }
};