class Solution {
    public boolean canJump(int[] nums) {

        // maxReach represents the maximum index we can reach so far.
        int maxReach = 0;

        for(int i = 0; i < nums.length; i++)
        {
            // If current index is unreachable
            if( i > maxReach)
            {
                return false;
            }

            // update maximum reachable index
            if(i + nums[i] > maxReach)
            {
                maxReach = i + nums[i];
            }

            // If last index is reachable
            if(maxReach >= nums.length - 1)
            {
                return true;
            }
        }
        return true;
        
    }
}