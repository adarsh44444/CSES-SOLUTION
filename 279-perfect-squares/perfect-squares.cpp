class Solution {
public:
int dp[10001][101];
int solve(int n,int i){
    if(n==0) return 0;
    if(n<0) return 1e9;
    if(i==1) return n;
    if(dp[n][i]!=-1) return dp[n][i];
    int ans1=1+solve(n-i*i,i);
    int ans2=solve(n,i-1);
    return dp[n][i]=min(ans1,ans2);
}
    int numSquares(int n) {
        memset(dp,-1,sizeof(dp));
        return solve(n,sqrt(n));
    }
};