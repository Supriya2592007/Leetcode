class Solution {
public:
    void check(int i,vector<vector<int>>&ans,int k,int n,vector<int>&res){
         if(res.size()==k){
            ans.push_back(res);
            return;
        }
        if(i>n){
            return;
        }
        res.push_back(i);
        check(i+1,ans,k,n,res);
        res.pop_back();
        check(i+1,ans,k,n,res);
    }
    vector<vector<int>> combine(int n, int k) {
        vector<int>res;
        vector<vector<int>>ans;
        check(1,ans,k,n,res);
        return ans;
    }
};