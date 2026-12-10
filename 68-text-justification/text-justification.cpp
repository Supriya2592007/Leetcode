class Solution {
public:
    string add_spaces(int n){
        string res="";
        while(n--){
            res+=' ';
        }
        return res;
    }
    vector<string> fullJustify(vector<string>& words, int m) {
        vector<pair<vector<string>,int>>res;
        res.push_back({{},0});
        int j=0;
        for(int i=0;i<words.size();i++){
            if(res[j].second==0){
                res[j].second+=words[i].size();
                res[j].first.push_back(words[i]);
            }
            else if((res[j].second+words[i].size()+(res[j].first.size()-1))<m){
                res[j].second+=words[i].size();
                res[j].first.push_back(words[i]);
            }
            else{
                res.push_back({{},0});
                i--;
                j++;
            }
        }
        vector<string>ans;
        for(int j=0;j<res.size();j++){
            int spaces=m-res[j].second;
            int gaps=res[j].first.size()-1;
           // cout<<spaces<<" "<<gaps<<endl;
            string r1="";
            if(gaps==0){
                for(int i=0;i<res[j].first.size();i++){
                    r1+=res[j].first[i];
                }
                string sps=add_spaces(m-r1.size());
                r1+=sps;
            }
            else if(j==res.size()-1){
                for(int i=0;i<res[j].first.size();i++){
                    r1+=res[j].first[i];
                    r1+=' ';
                }
                spaces=m-r1.size();
                if(spaces<0){
                    while(r1.size()>m){
                        r1.pop_back();
                    }
                }
                spaces=m-r1.size();
               // cout<<spaces<<endl;
                if(spaces>0){
                string ayyo=add_spaces(spaces);
                r1+=ayyo;
                }
            }
            else{
            int divs=spaces/gaps;
            int rem=spaces%gaps;
            string div_sps=add_spaces(divs);
            string rem_sps=add_spaces(1+divs);
            int n=res[j].first.size();
                for(int i=0;i<res[j].first.size();i++){
                    r1+=res[j].first[i];
                    if(i!=(n-1)){
                    if(rem>0){
                        r1+=rem_sps;
                        rem--;
                    }
                    else{
                        r1+=div_sps;
                    }
                    }
                }
            }
            ans.push_back(r1);
        }
        return ans;
    }
};