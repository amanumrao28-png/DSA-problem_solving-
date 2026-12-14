{
                if(nums[i]+nums[j]==target)
                return {i,j};
            }
        }
        return {-1,-1};
    }
};