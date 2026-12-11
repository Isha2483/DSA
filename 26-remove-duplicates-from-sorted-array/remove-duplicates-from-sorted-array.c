int removeDuplicates(int* nums, int numsSize) {

    int n = numsSize;

        int i = 0;
        int j = 1;

        while(j < n)
        {
           if(nums[i] != nums[j])
           {
            nums[i+1] = nums[j];
            i++;
           }
           j++;
        }
        return i+1;
        
    
    
}