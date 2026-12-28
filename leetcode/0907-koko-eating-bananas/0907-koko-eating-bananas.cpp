class Solution {
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        int maxi=*max_element(piles.begin(),piles.end());
        int end=maxi;
        int start=1;
        while(start<=end)
        {
            int mid=(start+end)/2;
            long long th=0;
            for(int i=0;i<piles.size();i++)
            {
                int hours=ceil((double)piles[i]/mid);
                th+=hours;
            }
            if(th<=h)
            end=mid-1;
            else
            start=mid+1;
        }
        return start;
    }
};