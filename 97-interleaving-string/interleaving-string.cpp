class Solution {
public:
    int check(string s1,string s2,string s3,vector<vector<int>>&dp,int len,int i,int j){
        if(len>=s3.size()){
            return 1;
        }
        if(dp[i][j]!=-1){
            return dp[i][j];
        }
        int s_1=0,s_2=0;
        if(i<s1.size()&&s1[i]==s3[len]){
            s_1=check(s1,s2,s3,dp,len+1,i+1,j);
        }
        if(j<s2.size()&&s2[j]==s3[len]){
            s_2=check(s1,s2,s3,dp,len+1,i,j+1);
        }
        dp[i][j]=max(s_1,s_2);
        return dp[i][j];
    }
    bool isInterleave(string s1, string s2, string s3) {
        if(s1==""&&s2==""&&s3=="") return 1;
        int n=s1.size();
        int m=s2.size();
        int t=s3.size();
        if((n+m)!=t){
            return 0;
        }
        vector<vector<int>>dp(n+1,vector<int>(m+1,-1));
        int ans=check(s1,s2,s3,dp,0,0,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                cout<<dp[i][j]<<" ";
            }
            cout<<endl;
        }
        return ans;
    }
};