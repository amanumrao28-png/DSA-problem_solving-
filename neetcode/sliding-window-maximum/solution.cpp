public:
    vector<int> maxSlidingWindow(vector<int>& nums, int k) {
        int n=nums.size();
        for(int i=0;i<k;i++)
        int maxi=0;
        vector<int>ans;
        {
           maxi=max(maxi,nums[i]);
        }
        ans.push_back(maxi);
           v.push_back(nums[i]);
        vector<int>v;
        while(end<n)
        int end=k;
        {
           v.erase(v.begin());
           v.push_back(nums[end]);