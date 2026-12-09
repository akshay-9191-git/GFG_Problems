
class Solution {
public:
    int findMinCycle(vector<vector<vector<int>>>& adj) {
        int V = adj.size();
        const int INF = 1e9;

        vector<vector<int>> dist(V, vector<int>(V, INF));
        vector<vector<int>> graph(V, vector<int>(V, INF));

        for(int i = 0; i < V; i++) {
            dist[i][i] = 0;
            graph[i][i] = 0;

            for(auto &it : adj[i]) {
                int v = it[0];
                int w = it[1];

                graph[i][v] = min(graph[i][v], w);
                dist[i][v] = min(dist[i][v], w);
            }
        }

        int ans = INF;

        for(int k = 0; k < V; k++) {

            // Check cycles before Floyd-Warshall update
            for(int i = 0; i < k; i++) {
                for(int j = i + 1; j < k; j++) {

                    if(dist[i][j] != INF &&
                       graph[i][k] != INF &&
                       graph[k][j] != INF) {

                        ans = min(ans,
                            dist[i][j] + graph[i][k] + graph[k][j]);
                    }
                }
            }

            // Floyd-Warshall
            for(int i = 0; i < V; i++) {
                for(int j = 0; j < V; j++) {

                    if(dist[i][k] != INF && dist[k][j] != INF) {
                        dist[i][j] = min(
                            dist[i][j],
                            dist[i][k] + dist[k][j]
                        );
                    }
                }
            }
        }

        return ans == INF ? -1 : ans;
    }
};
