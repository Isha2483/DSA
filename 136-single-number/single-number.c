int singleNumber(int* nums, int numsSize) {

       int ans = 0;
        //for(int val : nums)
        for(int i = 0; i<numsSize; i++)
        {
            ans = ans ^ nums[i];
        }
        return ans;
    
}