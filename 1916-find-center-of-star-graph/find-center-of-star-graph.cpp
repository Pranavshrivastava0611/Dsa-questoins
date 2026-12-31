class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int size = edges.size();
        unordered_map<int,int>m;
        for(auto i : edges){
            m[i[0]]++;
            m[i[1]]++;
        }
        for(auto i : m){if(i.second==size)return i.first;}
        return -1;
    }
};