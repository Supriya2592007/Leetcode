class Solution {
public:
    long long extremumRatioSum(vector<int>& nums) {
        long long sum=0;
        int n=nums.size();
        if(n==1){
            return 1;
        }
        int i=0,j=1;
        unordered_map<long long,long long>m;
        long long cnt=0;
        while(i<n&&j<n){
            if(nums[i]==nums[j]){
                cnt++;
                i++;
                j++;
            }
            else{
                long long res=0;
                if(m[cnt+1]<=0){
                    long long k=1,y=cnt+1;
                    while(y>=2){
                        res+=k;
                        y--;
                        k++;
                    }
                    m[cnt+1]=res;
                }
                else{
                    res=m[cnt+1];
                }
                sum+=res;
                cnt=0;
                i++;
                j++;
            }
        }
        long long res=0;
        if(m[cnt+1]<=0){
                    int k=1,y=cnt+1;
                    while(y>=2){
                        res+=k;
                        y--;
                        k++;
                    }
                    m[cnt+1]=res;
                }
                else{
                    res=m[cnt+1];
                }
         sum+=res;
        long long ans=(sum+(long long)n);
        return ans;
    }
};