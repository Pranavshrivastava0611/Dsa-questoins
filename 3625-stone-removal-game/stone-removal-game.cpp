class Solution {
public:
    bool canAliceWin(int n) {
        if(n < 10) return false;
        bool ans = false;
        int removed = 10;
        while(n >= removed){
            n -= removed;
            removed--;
            ans = !ans;
        }
        return ans;

    }
};