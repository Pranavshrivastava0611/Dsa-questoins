class Solution {
public:
    string replaceDigits(string s) {
        int length = s.length();

        for(int i=0;i<length;i++){
            if(i&1){
                int index = s[i]-'0';
                s[i] = s[i-1] + (index);
            }
        }
        return s;
    }
};