class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long sum = 0;
        long long ans = INT_MAX;
        int size = nums.size();
        for(int i=0;i<size;i++){
            sum += 1LL*nums[i];
        }
        long long sum2 = 0;
        int index = -1;
        for(int i=0;i<size-1;i++){
            sum2 += 1LL*nums[i];
            long long check = sum2/(1LL*(i+1));
            long long check2 = (sum-sum2)/(1LL*(size-i-1));
            if(abs(check-check2) < ans){
                index = i;
                ans = abs(check-check2);
            }
        }
        if(abs(sum/(1LL*size) < ans)){
            index = size-1;
        }
        return index;
    }
};