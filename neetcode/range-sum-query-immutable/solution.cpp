}
    
    int sumRange(int left, int right) {
       if(left==0)
       return arr[right];
       return arr[right]-arr[left-1]; 
    }
};

/**