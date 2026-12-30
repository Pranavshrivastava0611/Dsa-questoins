class Solution {
public:
    int ptr(int node,vector<int>&parent){
        if(parent[node]==node){
            return node;
        }
        return parent[node] = ptr(parent[node],parent);
    }
    void unionit(int one , int second , vector<int>&parent , vector<int>&rank){
        int oneptr = ptr(one,parent);
        int secondptr = ptr(second,parent);

        if(oneptr==secondptr){
            return ;
        }
        if(rank[oneptr] > rank[secondptr]){
            parent[secondptr] = oneptr;
        }else if(rank[secondptr] > rank[oneptr]){
            parent[oneptr] = secondptr;
        }else{
            rank[oneptr]++;
            parent[secondptr] = oneptr;
        }
    }
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int size = s.length();
        vector<int>parent(size);
        vector<int>rank(size,0);
        for(int i=0;i<size;i++){
            parent[i] = i;
        }
        for(int i=0;i<pairs.size();i++){
            int one = pairs[i][0];
            int second = pairs[i][1];
            unionit(one,second,parent,rank);
        }
        for(int i=0;i<size;i++){
            int par = ptr(i,parent);
            parent[i] = par;
        }
        unordered_map<int,vector<int>>m_tt;
        unordered_map<int,string>m_s;
        for(int i=0;i<parent.size();i++){
            m_tt[parent[i]].push_back(i);
            m_s[parent[i]].push_back(s[i]);
        }
        for(auto i : m_s){
            string str = i.second;
            sort(str.begin(),str.end());
            m_s[i.first] = str;
        }
        for(auto i : m_s){
            string str = i.second;
            int size = str.length();
            int index = i.first;
            for(int j=0;j<size;j++){
                int idx = m_tt[index][j];
                s[idx] = str[j];
            }
        }
        return s;
    }
};