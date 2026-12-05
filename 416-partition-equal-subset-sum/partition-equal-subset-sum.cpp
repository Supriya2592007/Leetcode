class Solution {
public:
    bool check(vector<int>&nums,vector<vector<int>>&dp,int tar,int i,int n){
        if(tar==0){
            return 1;
        }
        if(i>=n||tar<0){
            return 0;
        }
        if(dp[i][tar]!=-1){
            return dp[i][tar];
        }
        int maxi=0;
        for(int k=i+1;k<n;k++){
            maxi=maxi|check(nums,dp,tar-nums[k],k,n);
        }
        dp[i][tar]=maxi;
        return maxi;
    }
    bool canPartition(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n,vector<int>(20001,-1));
        int t=0;
        for(int i=0;i<n;i++){
            t+=nums[i];
        }
        if(t%2!=0){
            return false;
        }
        t=t/2;
        bool ans=check(nums,dp,t,0,n);
        return ans;
    }
};