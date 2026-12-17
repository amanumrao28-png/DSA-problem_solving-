class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        int n=nums.size();
        unordered_set<int>st(nums.begin(),nums.end());
        int len=0;
        for(int num:st)
        {
            if(st.find(num-1)==st.end())
            {
                int count=1;
                while(st.find(num+count)!=st.end())
                {
                    count++;
                }
                len=max(len,count);
            }
        }
        return len;
    }
};