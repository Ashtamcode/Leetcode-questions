class DSU{
    vector<int>parent;
    vector<int>rank;
public:
int comps;
    DSU(int n){
        parent.resize(n+1);
        for(int i=0;i<=n;i++){
            parent[i] = i;
        }
        rank.resize(n+1,0);
        comps = n;
    }

    int findparent(int u){
        if(u == parent[u]){
            return u;
        }
        return parent[u] = findparent(parent[u]);
    }

    void Union(int u,int v){
        int ulp_u = findparent(u);
        int ulp_v = findparent(v);
        if (ulp_u == ulp_v) return;
        if(rank[ulp_u] < rank[ulp_v]){
            parent[ulp_u] = ulp_v;
        }
        else if(rank[ulp_v] < rank[ulp_u]){
            parent[ulp_v] = ulp_u;
        }
        else{
            parent[ulp_v] = ulp_u;
            rank[ulp_u]++;
        }
        comps--;
    }
};
class Solution {
public:
    int findCircleNum(vector<vector<int>>& isConnected) {
        int n = isConnected.size();
        DSU d(n);
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                if(isConnected[i][j] == 1){
                    d.Union(i,j);
                }
            }
        }
        return d.comps;
    }
};