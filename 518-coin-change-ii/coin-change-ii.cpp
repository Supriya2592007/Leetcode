class Solution {
public:
    int check(vector<int>&v,int n,int i,int tar,vector<vector<int>>&dp){
        if(tar==0){
            return 1;
        }
        if(i>=n||tar<0){
            return 0;
        }
        if(dp[i][tar]!=-1){
            return dp[i][tar];
        }
        int x=check(v,n,i,tar-v[i],dp);
        int y=check(v,n,i+1,tar,dp);
        dp[i][tar]=x+y;
        return dp[i][tar];
    }
    int change(int amount, vector<int>& coins) {
        int n=coins.size();
        vector<vector<int>>dp(n,vector<int>(amount+1,-1));
        int ans=check(coins,n,0,amount,dp);
        return ans;
    }
};