class Solution {
public:
    int check(vector<int>&nums,vector<int>&dp,int n,int i){
        if(i>=n){
            return 0;
        }
        if(dp[i]!=-1){
            return dp[i];
        }
        int maxi=0;
        for(int k=i+1;k<n;k++){
            if(nums[k]>nums[i]){
                int ans=check(nums,dp,n,k);
                maxi=max(maxi,ans);
            }
        }
        dp[i]=1+maxi;
        return dp[i];
    }
    int lengthOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<int>dp(n,-1);
        for(int i=0;i<n;i++){
            check(nums,dp,n,i);
        }
        for(int i=0;i<n;i++){
            cout<<dp[i]<<endl;
        }
        int maxi=*max_element(dp.begin(),dp.end());
        if(maxi==-1){
            return 1;
        }
        return maxi;
    }
};