class Solution {
public:
    int check(vector<vector<int>>&grid,int k,int i,int j,int m,int n,vector<vector<vector<int>>>&dp,int sum){
        if(i>=m||j>=n){
            return 0;
        }
         sum+=grid[i][j];
        if(i==(m-1)&&j==(n-1)){
            if(sum%k==0){
                return 1;
            }
            return 0;
        }
        if(dp[i][j][sum%k]!=-1){
            return dp[i][j][sum%k];
        }
        int right=check(grid,k,i,j+1,m,n,dp,sum);
        int down=check(grid,k,i+1,j,m,n,dp,sum);
        dp[i][j][sum%k]=(right+down)%1000000007;
        return dp[i][j][sum%k];
    }
    int numberOfPaths(vector<vector<int>>& grid, int k) {
        int m=grid.size();
        int n=grid[0].size();
        vector<vector<vector<int>>>dp(m,vector<vector<int>>(n,vector<int>(k,-1)));
        int ans=check(grid,k,0,0,m,n,dp,0);
        return ans;
    }
};