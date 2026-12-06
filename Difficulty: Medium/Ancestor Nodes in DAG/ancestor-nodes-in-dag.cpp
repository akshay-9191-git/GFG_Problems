class Solution {
public:
    vector<vector<int>> findAncestors(vector<vector<int>>& adj) {
        int V = adj.size();
        vector<int> indegree(V, 0);

        vector<set<int>> ancestors(V);

        for(int u = 0; u < V; u++) {
            for(int v : adj[u]) {
                indegree[v]++;
            }
        }

        queue<int> q;

        for(int i = 0; i < V; i++) {
            if(indegree[i] == 0)
                q.push(i);
        }

        while(!q.empty()) {
            int u = q.front();
            q.pop();

            for(int v : adj[u]) {

                ancestors[v].insert(u);

                ancestors[v].insert(
                    ancestors[u].begin(),
                    ancestors[u].end()
                );

                indegree[v]--;

                if(indegree[v] == 0)
                    q.push(v);
            }
        }

        vector<vector<int>> ans(V);

        for(int i = 0; i < V; i++) {
            for(int x : ancestors[i]) {
                ans[i].push_back(x);
            }
        }

        return ans;
    }
};