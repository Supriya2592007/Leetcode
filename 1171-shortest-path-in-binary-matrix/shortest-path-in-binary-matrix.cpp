class Solution {
public:
    int shortestPathBinaryMatrix(vector<vector<int>>& grid) {
        if(grid[0][0]==1){
            return -1;
        }
        queue<pair<int,pair<int,int>>>q;
        int n=grid.size();
        vector<vector<int>>dist(n,vector<int>(n,1000000000));
        dist[0][0]=1;
        q.push({1,{0,0}});
        int dr[]={-1,-1,0,1,1,1,0,-1};
        int dc[]={0,1,1,1,0,-1,-1,-1};
        while(!q.empty()){
            int len=q.size();
            while(len--){
            auto it=q.front();
            q.pop();
            int dis=it.first;
            for(int i=0;i<8;i++){
                int nr=it.second.first+dr[i];
                int nc=it.second.second+dc[i];
                if((nr>=0&&nr<n)&&(nc>=0&&nc<n)&&(dist[nr][nc]>dis+1)&&grid[nr][nc]==0){
                    dist[nr][nc]=dis+1;
                    q.push({dis+1,{nr,nc}});
                }
            }
            }
        }
        if(dist[n-1][n-1]==1000000000){
            return -1;
        }
        return dist[n-1][n-1];
    }
};