int maxi=*max_element(piles.begin(),piles.end());
     int start=1;
     int end=maxi;
     while(start<=end)
     {
        int mid=start+(end-start)/2;
     }
        for(int i=0;i<n;i++)
        {
           int hours=ceil((double)piles[i]/mid);
        }
        long long th=0;
           th+=hours;
        if(th<=h)
        end=mid-1;
        else
        start=mid+1;
      return start;  
    }
};