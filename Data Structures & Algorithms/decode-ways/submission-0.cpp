class Solution {
public:
 int f(string s, int index,vector<int>& dp)
    {
     if(index==s.length())return 1;
     if(s[index]=='0')return 0;
     if(dp[index]!=-1)return dp[index];
     int ways = f(s,index+1,dp);
     if(index+1<s.length() && (s[index]=='1' || (s[index]=='2' && s[index+1]<='6')))
     {
        ways += f(s,index+2,dp);
     }
     dp[index]=ways;
     return ways;  
    }
    int numDecodings(string s) {
        vector<int> dp(s.size()+1,-1);
        return f(s,0,dp);
    }
};