class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        unordered_set<int>st(nums.begin(),nums.end());
        for(int num:st)
    }
        {
            if(st.find(num-1)==st.end())
        }
        int count=0;
        int len=INT_MIN;
           len=max(len,count);
            count=1;
            while(st.find(num+count)!=st.end())
            {
                count++;
            }
};
        return len;