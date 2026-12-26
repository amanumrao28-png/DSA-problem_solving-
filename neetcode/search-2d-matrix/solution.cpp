int n=matrix.size();
        for(int i=0;i<n;i++)
        {
            int start=0;
            int end=matrix[0].size()-1;
            while(start<=end)
            {
                int mid=start+(end-start)/2;
                if(matrix[i][mid]==target)
                return true;
                else if(matrix[i][mid]<target)
                start=mid+1;
                else if(matrix[i][mid]>target)
                end=mid-1;
            }
        }
        return false;
                else
    }
                return false;
    bool searchMatrix(vector<vector<int>>& matrix, int target) {