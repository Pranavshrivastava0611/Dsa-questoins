class Solution {
public:
    int secondHighest(string s) {
        int high = INT_MIN;
        int low = INT_MIN;
        int size = s.length();
        for(int i=0;i<size;i++){
            if((s[i]-'0') < 10){
                int index  = s[i]-'0';
                if(index > high){
                    low = high;
                    high = index;
                }else if(index < high){
                    low = max(low,index);
                }
            }
        }
        if(low==INT_MIN || low==high){
            return -1;
        }
        return low;
    }
};