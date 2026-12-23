class Solution {
public:
    pair<int,int> check(vector<int>&v,int i,int n,vector<pair<int,int>>&dp,int& maxim){
        //out<<".";
        if(i>=n){
            return {-1,-1};
        }
        if(dp[i].first!=-1&&dp[i].second!=-1){
                return dp[i];
        }
        int cnt=1;
        int maxi=1;
        for(int k=i+1;k<n;k++){
            pair<int,int> res={-1,-1};
            if(v[k]>v[i]){
             res=check(v,k,n,dp,maxim);
            }
            if((res.first+1)>maxi){
                maxi=res.first+1;
                cnt=res.second;
            }
            else if((res.first+1)==maxi){
                cnt+=res.second;
            }
        }
        cout<<i<<" "<<maxi<<" "<<cnt<<endl;
        maxim=max(maxim,maxi+1);
        dp[i]={maxi,cnt};
        return dp[i];
    }
    int findNumberOfLIS(vector<int>& nums) {
        int n=nums.size();
        vector<pair<int,int>>dp(n,{-1,-1});
        int cnt=0;
        int maxi=1;
        int mm=1;
        for(int i=0;i<n;i++){
            pair<int,int>ans=check(nums,i,n,dp,mm);
             if((ans.first)>maxi){
                maxi=ans.first;
                cnt=ans.second;
            }
           else if((ans.first)==maxi){
            cnt+=ans.second;
           }
        }
        for(int i=0;i<n;i++){
            //cout<<dp[i].first<<" "<<dp[i].second<<endl;
        }
        cout<<mm<<endl;
        return cnt;
    }
};