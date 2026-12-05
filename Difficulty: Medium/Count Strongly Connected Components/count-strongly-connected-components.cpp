class Solution {
public:
    void dfs1(int node, vector<vector<int>>& adj,
              vector<bool>& vis, stack<int>& st) {

        vis[node] = true;

        for(int v : adj[node]) {
            if(!vis[v]) {
                dfs1(v, adj, vis, st);
            }
        }

        st.push(node);
    }

    void dfs2(int node, vector<vector<int>>& adj,
              vector<bool>& vis) {

        vis[node] = true;

        for(int v : adj[node]) {
            if(!vis[v]) {
                dfs2(v, adj, vis);
            }
        }
    }

    int countSCC(vector<vector<int>>& adj) {
        int V = adj.size();

        vector<bool> vis(V, false);
        stack<int> st;

        // First DFS
        for(int i = 0; i < V; i++) {
            if(!vis[i]) {
                dfs1(i, adj, vis, st);
            }
        }

        // Reverse the graph
        vector<vector<int>> rev(V);

        for(int i = 0; i < V; i++) {
            for(int v : adj[i]) {
                rev[v].push_back(i);
            }
        }

        // Second DFS
        fill(vis.begin(), vis.end(), false);

        int count = 0;

        while(!st.empty()) {
            int node = st.top();
            st.pop();

            if(!vis[node]) {
                count++;
                dfs2(node, rev, vis);
            }
        }

        return count;
    }
};