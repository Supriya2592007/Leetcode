class Solution {
public:
    int check(vector<int>&nums,int n,vector<vector<int>>&dp,int i,int j,int turn){
        if(i==j){
            if(turn==1){
               return nums[i];
            }
            else{
               return -nums[i];
            }
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        if(turn==1){
            int left=nums[i]+check(nums,n,dp,i+1,j,2);
            int right=nums[j]+check(nums,n,dp,i,j-1,2);
            dp[i][j]=max(left,right);
        }
        else{
            int left=-nums[i]+check(nums,n,dp,i+1,j,1);
            int right=-nums[j]+check(nums,n,dp,i,j-1,1);
            dp[i][j]=min(left,right);
        }
        return dp[i][j];
    }
    bool predictTheWinner(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        int ans=check(nums,n,dp,0,n-1,1);
        return ans>=0;
    }
};