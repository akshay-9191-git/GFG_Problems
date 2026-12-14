class Solution {
public:
    void dfs1(int u, vector<vector<int>>& adj,
              vector<int>& vis, vector<int>& order) {

        vis[u] = 1;

        for(int v : adj[u]) {
            if(!vis[v]) {
                dfs1(v, adj, vis, order);
            }
        }

        order.push_back(u);
    }

    void dfs2(int u, vector<vector<int>>& rev,
              vector<int>& vis, vector<int>& comp, int id) {

        vis[u] = 1;
        comp[u] = id;

        for(int v : rev[u]) {
            if(!vis[v]) {
                dfs2(v, rev, vis, comp, id);
            }
        }
    }

    int reachableRooms(int n, vector<vector<int>>& gates) {

        vector<vector<int>> adj(n + 1), rev(n + 1);

        for(auto &e : gates) {
            int u = e[0];
            int v = e[1];

            adj[u].push_back(v);
            rev[v].push_back(u);
        }

        vector<int> vis(n + 1, 0);
        vector<int> order;

        // First DFS
        for(int i = 1; i <= n; i++) {
            if(!vis[i]) {
                dfs1(i, adj, vis, order);
            }
        }

        // Second DFS
        fill(vis.begin(), vis.end(), 0);

        reverse(order.begin(), order.end());

        vector<int> comp(n + 1);
        int id = 0;

        for(int u : order) {
            if(!vis[u]) {
                dfs2(u, rev, vis, comp, id);
                id++;
            }
        }

        // Calculate component sizes
        vector<int> sz(id, 0);
        vector<int> out(id, 0);

        for(int i = 1; i <= n; i++) {
            sz[comp[i]]++;
        }

        // Find outgoing edges between different SCCs
        for(auto &e : gates) {
            int u = e[0];
            int v = e[1];

            if(comp[u] != comp[v]) {
                out[comp[u]]++;
            }
        }

        // Find unique sink SCC
        int ans = 0;
        int cnt = 0;

        for(int i = 0; i < id; i++) {
            if(out[i] == 0) {
                cnt++;
                ans = sz[i];
            }
        }

        return cnt == 1 ? ans : 0;
    }
};