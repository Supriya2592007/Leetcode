class Solution {
public:
    int check(string &s,int i,int j,vector<vector<int>>&dp){
        if(i>j){
            return 0;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        if(s[i]==s[j]){
            if(i==j){
                dp[i][j]=check(s,i+1,j-1,dp)+1;
            }
            else{
                dp[i][j]=check(s,i+1,j-1,dp)+2;
            }
        }
        else{
            dp[i][j]=max(check(s,i+1,j,dp),check(s,i,j-1,dp));
        }
        return dp[i][j];
    }
    int longestPalindromeSubseq(string s) {
        int n=s.size();
        vector<vector<int>>dp(n,vector<int>(n,-1));
        int ans=check(s,0,n-1,dp);
        return ans;
    }
};