class Solution {
public:
#define ll long long
ll solve(int idx,vector<int> &nums,int parity,vector<vector<ll>> &dp){
    if(idx==nums.size()) return 0;
    ll take=0,nottake=0;
    if(dp[idx][parity]!=-1) return dp[idx][parity];
    if(parity==0){
        take=nums[idx]+solve(idx+1,nums,!parity,dp);
        nottake=solve(idx+1,nums,parity,dp);
    }
    else{
        take=-nums[idx]+solve(idx+1,nums,!parity,dp);
        nottake=solve(idx+1,nums,parity,dp);
    }
    return dp[idx][parity]=max(take,nottake);
}
    long long maxAlternatingSum(vector<int>& nums) {
        int n=nums.size();
        vector<vector<long long>> dp(n,vector<long long>(2,-1));
        return solve(0,nums,0,dp);
    }
};