class Solution {
public:
    int longestCycle(vector<vector<int>>& adj) {
        int n = adj.size();

        vector<int> visited(n, 0);
        vector<int> pathIndex(n, -1);

        int ans = -1;

        for(int i = 0; i < n; i++) {

            if(visited[i]) continue;

            vector<int> path;
            int node = i;

            while(node != -1 && !visited[node]) {

                visited[node] = 1;
                pathIndex[node] = path.size();

                path.push_back(node);

                if(adj[node].empty()) {
                    node = -1;
                }
                else {
                    node = adj[node][0];
                }
            }

            // Check whether we found a cycle
            if(node != -1 && pathIndex[node] != -1) {
                int len = path.size() - pathIndex[node];
                ans = max(ans, len);
            }

            // Reset path indices for the next traversal
            for(int x : path) {
                pathIndex[x] = -1;
            }
        }

        return ans;
    }
};