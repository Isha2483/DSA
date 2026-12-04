class Solution {
    public int climbStairs(int n) {

       // using recursion  ==> not optimised Time complexity : 2^n

    // if(n == 0)
    // {
    //     return 1;
    // }
    // if(n < 0)
    // {
    //     return 0;
    // }

    // return climbStairs(n-1) + climbStairs(n-2);




    // using DP => Tabulation (bottom up approach)
    int dp[] = new int[n+1];
    dp[0] = 1;

    if(n == 0)
    {
        return 1;
    }
   
    for(int i = 1; i <= n; i++)
    {
        if(i == 1)
        {
            dp[i] = dp[i-1];
        }
        else
        {
            dp[i] = dp[i-1] + dp[i-2];
        }
    }

    return dp[n];

        
    }
}