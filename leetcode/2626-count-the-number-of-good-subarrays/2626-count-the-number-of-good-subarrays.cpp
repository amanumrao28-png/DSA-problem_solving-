
class Solution {
public:
    long long countGood(vector<int>& nums, int k) {
        int n = nums.size();
        long long cnt = 0;
        unordered_map<int,int> mp;
        long long total = 0;
        int left = 0;
        int end = 0;
        while(end < n)
        {
            mp[nums[end]]++;
            cnt += mp[nums[end]] - 1;
            while(cnt >= k)
            {
                total += n - end;
                mp[nums[left]]--;
                cnt -= mp[nums[left]];
                left++;
            }
            end++;
        }
        return total;
    }
};
