class Solution {
public:
    int solve(int index,vector<int>& cost,int n)
    {
         if(index==n)return 0;
         if(index>n)return 0;
         int c = min(solve(index+1,cost,n)+cost[index],solve(index+2,cost,n)+cost[index]);
         cout << c << endl;
         return c;
    }

    int minCostClimbingStairs(vector<int>& cost) {
        int n = cost.size();
        return min(solve(0,cost,n),solve(1,cost,n));
    }
};
