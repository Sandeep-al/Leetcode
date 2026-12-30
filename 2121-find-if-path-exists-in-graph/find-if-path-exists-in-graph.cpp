class Solution {
public:
    bool found=0;
    int dest;
    void dfs(int node, vector<vector<int>>& adj, vector<int>& vis) {
        
        vis[node]=1;
        if(node==dest) found=1;
        if(found) return;
      
        for(auto &it:adj[node]){
            if(!vis[it]){
                dfs(it,adj,vis);
                if(found) return;
            }
        }

        return;
    }
    bool validPath(int n, vector<vector<int>>& edges, int source,
                   int destination) {

        vector<vector<int>> adj(n);
        vector<int>vis(n,0);
        dest=destination;
        for (auto& it : edges) {
            adj[it[0]].push_back(it[1]);
            adj[it[1]].push_back(it[0]);
        }

        dfs(source,adj,vis);
        return vis[destination]==1;
    }
};