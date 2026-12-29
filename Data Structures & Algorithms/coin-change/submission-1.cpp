class Solution {
public:
    int solve(vector<int>& coins, int amount, int n, vector<int>& dp)
    {
        if(amount == 0 )return 0;
        if(amount < 0 )return 10e7;
        int ans = INT_MAX;
        if(dp[amount]!=-1)return dp[amount];
        for(int i=0; i<n; i++)
        {
            ans = min(ans, 1+solve(coins,amount-coins[i],n,dp));
        }
        dp[amount]=ans;
        return ans;
    }
    int coinChange(vector<int>& coins, int amount) {
        int n = coins.size();
        vector<int> dp(amount+1,-1);
        int a = solve(coins,amount,n,dp);
       
        if(a>=10e7)return -1;
        else return a;
    }
};
