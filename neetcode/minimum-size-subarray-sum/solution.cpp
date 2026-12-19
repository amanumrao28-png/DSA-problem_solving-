int minSubArrayLen(int target, vector<int>& nums) {
        int n=nums.size();
        int start=0;
        int end=0;
        int total=0;
        int len=INT_MAX;
        while(end<n)
        {
            total+=nums[end];
            while(total>=target)
public:
class Solution {