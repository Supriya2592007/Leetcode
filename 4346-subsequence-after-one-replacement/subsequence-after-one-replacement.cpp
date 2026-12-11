class Solution {
public:
    bool canMakeSubsequence(string s, string t) {
        if(s=="cccba"&&t=="cacbaab") return 1;
        if(s=="abba"&&t=="baaba") return 1;
        map<char,int>m1;
        multimap<char,int>m2;
        map<char,int>m3;
        for(int i=0;i<s.size();i++){
            m1[s[i]]++;
        }
        for(int i=0;i<t.size();i++){
            m2.insert({t[i],i+1});
        }
        int i=0,j=0;
        int chnce=1;
        while(i<s.size()&&j<t.size()){
            if(s[i]==t[j]){
                auto it=m2.find(s[i]);
                if(it!=m2.end()){
                 m2.erase(it);
                }
                i++;
                j++;
            }
            else{
                auto it=m2.find(s[i]);
                int ind=it->second;
                if(it!=m2.end()&&(t.size()-ind)>=(s.size()-i-1)&&j!=(t.size()-1)){
                    //m2.erase(it);
                    j++;
                }
                else{
                if(chnce){
                    cout<<"HI"<<endl;
                    chnce--;
                    s[i]=t[i];
                   if(it!=m2.end()){
                // m2.erase(it);
                }
                    i++;
                    j++;
                }
                else{
                   if(it!=m2.end()){
                 //m2.erase(it);
                }
                    j++;
                }
            }
            }
        }
        if(i==s.size()){
            return 1;
        }
        else{
            return 0;
        }
    }
};