class Solution {
public:
    string resultingString(string s) {
        int n=s.size();
        stack<char>st;
        int i=0;
        while(i<n){
            if(st.empty()){
                st.push(s[i]);
                i++;
            }
            else{
                char c=st.top();
                if((c=='z'&&s[i]=='a')||(abs(s[i]-c)==1)||(c=='a'&&s[i]=='z')){
                    st.pop();
                    i++;
                }
                else{
                    st.push(s[i]);
                    i++;
                }
            }
        }
        string res="";
        while(!st.empty()){
            res+=st.top();
            st.pop();
        }
        reverse(res.begin(),res.end());
        return res;
    }
};