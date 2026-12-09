class Solution {
public:
    string gcdOfStrings(string str1, string str2) {
         string mini="";
         int n=str1.size();
         int m=str2.size();
         if(n<m){
            mini=str1;
         }
         else{
            mini=str2;
         }
         string ans="";
         for(int i=1;i<=mini.size();i++){
                string t=mini.substr(0,i);
                int found=0;
                int j=0;
                while(j<n){
                    string res=str1.substr(j,i);
                    if(res!=t){
                        found=1;
                        break;
                    }
                    j+=t.size();
                }
                int k=0;
                while(k<m){
                    string res=str2.substr(k,i);
                    if(res!=t){
                        found=1;
                        break;
                    }
                    k+=t.size();
                }
                if(found!=1){
                    ans=t;
                }
         }
         return ans;
    }
};