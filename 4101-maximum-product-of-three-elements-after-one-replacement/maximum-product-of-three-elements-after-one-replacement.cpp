class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mult = 100000;
        for(int i=0;i<nums.size();i++){
            nums[i] = abs(nums[i]);
        }
        int size = nums.size();
        long long max = INT_MIN;
        long long maxi = INT_MIN;
        for(int i=0;i<size;i++){
            if(nums[i] >= max){
                maxi = max;
                max = nums[i];
            }else{
                maxi = std::max(maxi,1LL*nums[i]);
            }
        }
        long long ans = 1LL*maxi*max*mult;
        return ans;
    }
};