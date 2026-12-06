class DSU{
    vector<int>parent;
    vector<int>rank;
public:
    DSU(int n){
        parent.resize(n+1);
        for(int i=0;i<n;i++) parent[i] = i;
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
            parent[ulp_v] = ulp_u;
            ulp_u++;
        }
    }
};
class Solution {
public:
    vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
        int n = accounts.size();
        unordered_map<string,int>m;
        DSU d(n);
        for(int i=0;i<accounts.size();i++){
            for(int j=1;j<accounts[i].size();j++){
                string mail = accounts[i][j];
                if(m.find(mail) == m.end()){
                    m[mail] = i;
                }
                else{
                    d.Union(m[mail],i);
                }
            }
        }

        vector<string>merged[n];
        for(auto it:m){
            string mail = it.first;
            int node = d.find(it.second);
            merged[node].push_back(mail);
        }

        vector<vector<string>>ans;
        for(int i=0;i<n;i++){
            if(merged[i].size() ==0)continue;
            sort(merged[i].begin(),merged[i].end());
            vector<string>temp;
            temp.push_back(accounts[i][0]);
            for(auto it:merged[i]){
                temp.push_back(it);
            }
            ans.push_back(temp);
        }
        return ans;
    }
};