class NumArray {
public:
vector<int>temp;
    NumArray(vector<int>& nums) {
        int n=nums.size();
        int prefix=0;
        temp=nums;
        for(int i=0;i<n;i++)
        {    prefix+=temp[i];
            temp[i]=prefix;
        }
    }
    
    int sumRange(int left, int right) {
        if(left==0)
        return temp[right];
        return temp[right]-temp[left-1];
    }
};

/**
 * Your NumArray object will be instantiated and called as such:
 * NumArray* obj = new NumArray(nums);
 * int param_1 = obj->sumRange(left,right);
 */