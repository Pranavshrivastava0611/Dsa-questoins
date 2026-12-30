class Solution {
public:
    string resultingString(string s) {
        stack<char>st;
        int length = s.length();
        for(int i=0;i<length;i++){
            if(st.empty()){
                st.push(s[i]);
            }else{
                auto top = st.top();
                int idx_top = top-'a';
                int idx_curr = s[i]-'a';
                if(abs(idx_top-idx_curr)==1 || abs(idx_top-idx_curr)==25){
                    st.pop();
                    continue;
                }else{
                    st.push(s[i]);
                }
            }
        }
        string str;
        while(!st.empty()){
            str.push_back(st.top());
            st.pop();
        }
        reverse(str.begin(),str.end());
        return str;
    }
};