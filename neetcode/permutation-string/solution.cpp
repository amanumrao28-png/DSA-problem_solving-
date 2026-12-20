int start=0;
        int end=0;
        unordered_map<char,int>mp;
        unordered_map<char,int>st;
        for(int i=0;i<s1.size();i++)
         mp[s1[i]]++;
        while(end<s2.size())
        {
            st[s2[end]]++;
            while(st.size()>s1.size())
            {
                st[s2[start]]--;
                if(st[s2[start]]==0)
                st.erase(s2[start]);
                start++;