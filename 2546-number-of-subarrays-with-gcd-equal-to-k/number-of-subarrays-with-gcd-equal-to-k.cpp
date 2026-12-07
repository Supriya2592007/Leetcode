class Solution {
public:
    long long gcd (long long a, long long b){
	if(b==0){
		return a;
	}
	return gcd(b,a%b);
    }
    int subarrayGCD(vector<int>& nums, int k) {
        int n=nums.size();
        int cnt=0;
        for(int i=0;i<n;i++){
            long long x=nums[i];
            if(x==(long long)k){
                    cnt++;
                }
            for(int j=i+1;j<n;j++){
                long long ans=gcd(x,nums[j]);
                x=ans;
                if(x==(long long)k){
                    cnt++;
                }
            }
        }
        return cnt;
    }
};