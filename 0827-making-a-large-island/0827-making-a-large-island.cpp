class DSU{
    vector<int>parent;
    vector<int>size;
public:
    DSU(int n){
        parent.resize(n+1);
        for(int i=0;i<n;i++) parent[i] = i;
        size.resize(n+1,1);
    }
    int find(int u){
        if(parent[u] == u){
            return u;
        }
        return parent[u] = find(parent[u]);
    }

    void unionsize(int u,int v){
        int ulp_u = find(u);
        int ulp_v = find(v);

        if(ulp_u == ulp_v) return;
        if(size[ulp_u] < size[ulp_v]) swap(ulp_u,ulp_v);

        parent[ulp_v] = ulp_u;
        size[ulp_u] += size[ulp_v];
    }

    int getsize(int node){
        return size[find(node)];
    }
};
class Solution {
public:
    bool isValid(int r,int c,int n){
        return r >=0 && r<n && c>=0 && c<n;
    }
    int largestIsland(vector<vector<int>>& grid) {
        int n = grid.size();
        DSU d(n*n);
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == 0) continue;
                int dr[] = {0,-1,0,1};
                int dc[] = {1,0,-1,0};
                for(int k=0;k<4;k++){
                    int nr = i+dr[k];
                    int nc = j+dc[k];
                    if(isValid(nr,nc,n) && grid[nr][nc] == 1){
                        int node = i*n +j;
                        int adjnode = nr*n + nc;
                        d.unionsize(node,adjnode);
                    }
                }
                
            }
        }
        int mx =0;
        for(int i=0;i<n;i++){
            for(int j=0;j<n;j++){
                if(grid[i][j] == 1) continue;
                int dr[] = {0,-1,0,1};
                int dc[] = {1,0,-1,0};
                set<int>comps;
                for(int k=0;k<4;k++){
                    int nr = i+dr[k];
                    int nc = j+dc[k];
                    if(isValid(nr,nc,n)){
                        if(grid[nr][nc] ==1){
                            comps.insert(d.find(nr*n+nc));
                        }
                    }
                }
                int size =0;
                for(auto it:comps){
                    size += d.getsize(it);
                }
                mx = max(mx,size+1);
            }
        }

        for(int cell=0;cell<n*n;cell++){
            mx = max(mx,d.getsize(d.find(cell)));
        }
        return mx;

        
    }
};