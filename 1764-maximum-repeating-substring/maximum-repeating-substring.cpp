class Solution {
public:
    int check(string s,string w,int i,vector<int>&dp){
        if(i>=s.size()){
            return 0;
        }
        if(dp[i]!=-1){
            return dp[i];
        }
         string res=s.substr(i,w.size());
            if(res==w){
                dp[i]=1+check(s,w,i+w.size(),dp);
                return dp[i];
            }
            else{
                return 0;
            }
    }
    int maxRepeating(string s, string w) {
        int n=s.size();
        vector<int>dp(n,-1);
        for(int i=0;i<n;i++){
            check(s,w,i,dp);
        }
        int maxi=*max_element(dp.begin(),dp.end());
        if(maxi==-1){
            return 0;
        }
        return maxi;
    }
};