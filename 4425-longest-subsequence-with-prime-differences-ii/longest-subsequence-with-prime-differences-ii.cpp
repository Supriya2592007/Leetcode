class Solution {
public:
    int longestGoodSubsequence(vector<int>& nums) {
      static  vector<bool>prime=[](){
             vector<bool> sieve(1e7 + 1, true);
            sieve[0]=false;
        sieve[1]=false;
        for(int i=2;i*i<=(1e7);i++){
            if(sieve[i]){
            for(int j=i*i;j<=(1e7);j+=i){
                sieve[j]=false;
            }
            }
        }
        return sieve;
        }();
        int n=nums.size();
        vector<vector<int>>v(n,vector<int>(n,0));
        vector<int>ones;
        for(int i=0;i<n;i++){
            int cnt=0;
            for(int j=i+1;j<n;j++){
                int dif=abs(nums[i]-nums[j]);
                if(prime[dif]){
                    v[i][j]=1;
                    cnt++;
                }
            }
            ones.push_back(cnt);
        }
       for(int i=n-1;i>=0;i--){
           int maxi=0;
           for(int j=i+1;j<n;j++){
                if(v[i][j]==1)
               maxi=max(maxi,v[i][j]+v[j][j]);
           }
           v[i][i]=v[i][i]+maxi;
       }
       int ans=1;
       for(int i=0;i<n;i++){
        ans=max(ans,v[i][i]+1);
       }
       return ans;
    }
};