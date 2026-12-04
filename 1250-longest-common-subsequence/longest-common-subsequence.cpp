class Solution {
public:
    int check(int i,int j,string& s1,string& s2,vector<vector<int>>&dp){
        if(i>=s1.size()||j>=s2.size()){
            return 0;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        if(s1[i]==s2[j]){
            dp[i][j]=1+check(i+1,j+1,s1,s2,dp);
        }
        else{
            int c1=check(i+1,j,s1,s2,dp);
            int c2=check(i,j+1,s1,s2,dp);
            dp[i][j]=max(c1,c2);
        }
        return dp[i][j];
    }
    int longestCommonSubsequence(string text1, string text2) {
        int n=text1.size();
        int m=text2.size();
        vector<vector<int>>dp(n,vector<int>(m,-1));
        int ans=check(0,0,text1,text2,dp);
        return ans;
    }
};