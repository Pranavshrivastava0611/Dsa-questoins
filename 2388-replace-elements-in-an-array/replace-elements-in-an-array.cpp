class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>mp;
        int size = nums.size();
        for(int i=0;i<size;i++){
            mp[nums[i]] = i;
        }
        for(auto i : operations){
            nums[mp[i[0]]] = i[1];
            mp[i[1]] = mp[i[0]];
        }
        return nums;
    }
};