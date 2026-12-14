class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        long long mult = 100000;
        for(int i=0;i<nums.size();i++){
            nums[i] = abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        int size = nums.size();
        long long ans = 1LL*nums[size-1]*nums[size-2]*mult;
        return ans;
    }
};