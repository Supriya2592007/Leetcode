class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        string res="";
        for(auto it:words){
            res+=it;
            if(res.size()>=s.size()){
                break;
            }
        }
        return res==s;
    }
};