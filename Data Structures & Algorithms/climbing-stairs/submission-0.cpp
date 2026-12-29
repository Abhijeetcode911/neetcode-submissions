class Solution {
public:
    int solve(int s, int n)
    {
        if(s==n)return 1;
        if(s>n) return 0;
        return solve(s+1,n) + solve(s+2,n);
    }
    int climbStairs(int n) {
        return solve(0,n);
    }
};
