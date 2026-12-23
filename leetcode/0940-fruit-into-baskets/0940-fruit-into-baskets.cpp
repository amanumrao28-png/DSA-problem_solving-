class Solution {
public:
    int totalFruit(vector<int>& nums) {
        int n=nums.size();
        int start=0;
        int end=0;
        unordered_map<int,int>mp;
        int count=0;
        while(end<n)
        {
            mp[nums[end]]++;
            while(mp.size()>2&&start<end)
            {
                mp[nums[start]]--;
                if(mp[nums[start]]==0)
                mp.erase(nums[start]);
                start++;
            }
            int c=0;
            for(auto i=mp.begin();i!=mp.end();i++)
            {
                c+=i->second;
            }
            count=max(count,c);
            end++;
        }
        return count;
    }
};