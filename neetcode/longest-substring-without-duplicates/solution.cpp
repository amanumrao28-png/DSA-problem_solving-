start++;
            }
            len=max(len,end-start+1);
            end++;
        }
        return len;
    }
                mp.erase(s[start]);
                if(mp[s[start]]==0)
                mp[s[start]]--;