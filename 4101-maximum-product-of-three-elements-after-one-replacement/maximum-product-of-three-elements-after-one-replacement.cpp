class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        vector<long long>res;
        for(int i=0;i<nums.size();i++){
            res.push_back((long long )nums[i]);
        }
        sort(res.begin(),res.end());
        int n=res.size();
        long long x=res[0];
        long long y=res[1];
        long long i=res[n-2];
        long long j=res[n-1];
        long long pro1=x*y;
        long long pro2=x*j;
        long long pro3=i*j;
        if(pro1<0)pro1=pro1*-1;
         if(pro2<0)pro2=pro2*-1;
         if(pro3<0)pro3=pro3*-1;
        long long maxpro=max(pro1,max(pro2,pro3));
        return maxpro*pow(10,5);
    }
};