class Solution {
public:
    int check(vector<int>&v,int i,int tar,int sum,int n,vector<vector<int>>&dp,int k){
        if(i>=n){
            if(sum==k){
                return 1;
            }
            else{
                return 0;
            }
        }
        if(dp[i][tar-sum]!=-1){
            return dp[i][tar-sum];
        }
        int neg=check(v,i+1,tar,sum-v[i],n,dp,k);
        int pos=check(v,i+1,tar,sum+v[i],n,dp,k);
        dp[i][tar-sum]=neg+pos;
        return dp[i][tar-sum];
    }
    int findTargetSumWays(vector<int>& nums, int target) {
        int n=nums.size();
        int sum=0;
        for(int i=0;i<n;i++){
            sum+=nums[i];
        }
        vector<vector<int>>dp(n,vector<int>(sum+sum+1,-1));
        int ans=check(nums,0,sum,0,n,dp,target);
        return ans;
    }
};