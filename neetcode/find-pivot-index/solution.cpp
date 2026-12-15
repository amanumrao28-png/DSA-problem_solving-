public:
    int pivotIndex(vector<int>& nums) {
        int n=nums.size();
        vector<int>prefix(n,0);
        vector<int>postfix(n,0);
        int post=0;
        int pre=0;
        for(int i=1;i<n;i++)
        {
           pre=pre+nums[i-1];