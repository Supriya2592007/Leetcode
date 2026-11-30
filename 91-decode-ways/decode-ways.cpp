class Solution {
public:
    int check(string s,vector<int>&dp,int i,int n){
        if(i>=n){
            return 1;
        }
        if(s[i]=='0'){
            return 0;
        }
        if(i==(n-1)){
            return 1;
        }
        if(dp[i]!=-1){
            return dp[i];
        }
        int pick_one=check(s,dp,i+1,n);
        int pick_two=0;
        if((i+1)<n&&((s[i]-'0')*10+(s[i+1]-'0'))<=26){
         pick_two=check(s,dp,i+2,n);
        }
        dp[i]=pick_one+pick_two;
        return dp[i];
    }
    int numDecodings(string s) {
        int n=s.size();
        vector<int>dp(n,-1);
        int ans=check(s,dp,0,n);
        return ans;
    }
};