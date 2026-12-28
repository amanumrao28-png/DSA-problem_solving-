class Solution {
  public:
    vector<int> countDistinct(vector<int> &arr, int k) {
        int n=arr.size();
        vector<int>ans;
        int start=0;
        int end=0;
        unordered_map<int,int>mp;
        for(int i=0;i<k;i++)
        {
            mp[arr[i]]++;
        }
        ans.push_back(mp.size());
        mp[arr[start]]--;
                if(mp[arr[start]]==0)
                mp.erase(arr[start]);
         start++;
         end=k;
        while(end<n)
        {
                mp[arr[end]]++;
                int len=mp.size();
                ans.push_back(len);
                mp[arr[start]]--;
                if(mp[arr[start]]==0)
                mp.erase(arr[start]);
                start++;
                end++;
            }
        return ans;
    }
};