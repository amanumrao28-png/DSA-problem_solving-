int end=start+1;
         int mini=prices[start];
         int total=0;
         while(end<n)
         {   if(mini>prices[end])
             {start++;
            mini=min(mini,prices[end]);}
            if(mini<=prices[end])
            {
                total=max(total,prices[end]-prices[start]);
                end++;
            }
         }
         return total;
    }