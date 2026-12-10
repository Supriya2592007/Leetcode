class Solution {
public:
    vector<int> resultsArray(vector<int>& nums, int k) {
        int n=nums.size();
        vector<int>ans;
        for(int i=0;i<=(n-k);i++){
            int maxi=nums[i];
            int j=i,t=i+1;
            int f=0;
            int fir=-1;
            while(t<(i+k)){
               if(nums[t]<nums[j]){
                    f=1;
                    break;
               }
               if((nums[t]-nums[j])!=1){
                f=1;
                break;
               }
               fir=nums[t]-nums[j];
               if(fir==0){
                f=1;
                break;
               }
               maxi=max(maxi,max(nums[t],nums[j]));
               j++;
               t++;
            }
            if(f){
                ans.push_back(-1);
            }
            else{
                ans.push_back(maxi);
            }
        }
        return ans;
    }
};