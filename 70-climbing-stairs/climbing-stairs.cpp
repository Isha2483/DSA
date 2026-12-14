class Solution {
public:
    int climbStairs(int n) {

    int *dp = (int *)malloc((n + 1) * sizeof(int));

    dp[0] = 1;

    if(n == 1)
    {
        free(dp);
        return 1;
    }
    for(int i = 1; i <= n; i++)
    {
        if(i == 1)
        {
           dp[i] = dp[i-1] + 0; 
        }
        else
        {
            dp[i] = dp[i-1] + dp[i-2];
        }
    }

    int result = dp[n];
    free(dp);
    return result;

        
    }
};