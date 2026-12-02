class DSU {
    vector<int> rank;
    vector<int> parent;

public:
    DSU(int n) {
        rank.resize(n + 1, 0);
        parent.resize(n + 1);
        for (int i = 0; i <= n; i++)
            parent[i] = i;
    }

    int findparent(int node) {
        if (node == parent[node])
            return node;
        return parent[node] = findparent(parent[node]);
    }

    void unionbyrank(int u, int v) {
        int ulp_u = findparent(u);
        int ulp_v = findparent(v);
        if (rank[ulp_u] < rank[ulp_v]) {
            parent[ulp_u] = ulp_v;
        } else if (rank[ulp_v] > rank[ulp_u]) {
            parent[ulp_v] = ulp_u;
        } else {
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
    }
};
class Solution {
public:
    string smallestStringWithSwaps(string s, vector<vector<int>>& pairs) {
        int n = s.size();
        DSU d(n);

        for(auto&p: pairs){
            d.unionbyrank(p[0],p[1]);

        }
        unordered_map<int,vector<int>>mp;

        for(int i=0;i<n;i++){
            int root = d.findparent(i);
            mp[root].push_back(i);
        }
        for(auto& [root,indices]:mp){
            string chars;
            for(int &idx:indices){
                chars+=s[idx];
            }
            sort(begin(chars),end(chars));

            for(int k=0;k<indices.size();k++){
                int idx = indices[k];
                s[idx] =chars[k];
            }
        }
        return s;
    }
};