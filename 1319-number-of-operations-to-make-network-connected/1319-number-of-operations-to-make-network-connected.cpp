class DSU{
public:
    vector<int>parent;
    vector<int>rank;
    DSU(int n){
        parent.resize(n+1);
        for(int i=0;i<=n;i++) parent[i] = i;
        rank.resize(n+1,0);
    }

    int find(int u){
        if(parent[u] == u){
            return u;
        }
        return parent[u] = find(parent[u]);
    }

    void Union(int u,int v){
        int ulp_u = find(u);
        int ulp_v = find(v);

        if(rank[ulp_u] < rank[ulp_v]){
            parent[ulp_u] = ulp_v;
        }
        else if(rank[ulp_v] > rank[ulp_u]){
            parent[ulp_v] = ulp_u;
        }
        else{
            parent[ulp_u] = ulp_v;
            rank[ulp_v]++;
        }
    }

    vector<int>give(){
        return parent;
    }

};
class Solution {
public:
    int makeConnected(int n, vector<vector<int>>& connections) {
        if(connections.size() <n-1) return -1;

        DSU d(n);
        for(int i=0;i<connections.size();i++){
            int u = connections[i][0];
            int v = connections[i][1];
            d.Union(u,v);
        }
        int count =0;
        vector<int>p = d.give();
        for(int i=0;i<n;i++){
            if(p[i] == i) count++;

        }
        return count-1;
    }
};