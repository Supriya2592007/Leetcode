class Solution {
public:
    int check(vector<int>&v,int tar,int sum,int i,int n,vector<vector<int>>&dp){
        if(i==(n-1)){
            return abs(tar-(2*sum));
        }
        if(dp[i][sum]!=-1){
            return dp[i][sum];
        }
        int pick=check(v,tar,sum+v[i],i+1,n,dp);
        int non_pick=check(v,tar,sum,i+1,n,dp);
        dp[i][sum]=min(pick,non_pick);
        return dp[i][sum];
    }
    int lastStoneWeightII(vector<int>& stones) {
        int sum=0;
        int n=stones.size();
        for(int i=0;i<n;i++){
            sum+=stones[i];
        }
        vector<vector<int>>dp(n,vector<int>(sum+1,-1));
        int ans=check(stones,sum,0,0,n,dp);
        return ans;
    }
};