class Solution {
public:
    int maxScoreSightseeingPair(vector<int>& v) {
        int n=v.size();
        int maxi=0;
        vector<int>v1;
        vector<int>v2;
        for(int i=0;i<n;i++){
            v1.push_back(v[i]+i);
            v2.push_back(v[i]-i);
        }
        int mx=v[0];
        for(int i=1;i<n;i++){
            maxi=max(maxi,mx+v2[i]);
             mx=max(mx,v1[i]);
        }
        return maxi;
    }
};