class Solution {
public:
    vector<int> findOrder(int num, vector<vector<int>>& p) {
        vector<int>ans;
        vector<int>ind(num,0);
        vector<vector<int>>adj(num);
        for(int i=0;i<p.size();i++){
            int u=p[i][0];
            int v=p[i][1];
            adj[v].push_back(u);
            ind[u]++;
        }
        queue<int>q;
        for(int i=0;i<num;i++){
            if(ind[i]==0){
                q.push(i);
                ans.push_back(i);
            }
        }
        while(!q.empty()){
            int x=q.front();
            q.pop();
            for(int i=0;i<adj[x].size();i++){
                ind[adj[x][i]]--;
                if(ind[adj[x][i]]==0){
                    q.push(adj[x][i]);
                    ans.push_back(adj[x][i]);
                }
            }
        }
        vector<int>a;
        for(int i=0;i<num;i++){
            if(ind[i]!=0){
                return a;
            }
        }
        return ans;
    }
};