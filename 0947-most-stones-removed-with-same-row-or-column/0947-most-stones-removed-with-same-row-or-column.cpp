class DSU {
    vector<int> parent;
    vector<int> rank;

public:
    DSU(int n) {
        parent.resize(n+1);
        for (int i = 0; i <= n; i++)
            parent[i] = i;
        rank.resize(n+1, 0);
    }
    int find(int u) {
        if (u == parent[u]) {
            return u;
        }
        return parent[u] = find(parent[u]);
    }

    void Unite(int u, int v) {
        int ulp_u = find(u);
        int ulp_v = find(v);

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
    int removeStones(vector<vector<int>>& stones) {

        int n = stones.size();

        int maxRow = 0, maxCol = 0;
        for (int i = 0; i < n; i++) {
            maxRow = max(maxRow, stones[i][0]);
            maxCol = max(maxCol, stones[i][1]);
        }
        DSU d(maxRow + maxCol+1);
        unordered_map<int, int> m;

        for (auto it : stones) {
            int nodeRow = it[0];
            int nodeCol = it[1] + maxRow + 1;
            d.Unite(nodeRow, nodeCol);
            m[nodeRow] =1;
            m[nodeCol] = 1;
        }
        int cnt =0;
        for(auto it:m){
            if(d.find(it.first) == it.first){
                cnt++;
            }
        }
        return n-cnt;
    }
};