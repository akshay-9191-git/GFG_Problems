## 01. Minimum Weight Cycle

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/minimum-weight-cycle/1)

### Problem Description

**Task:** Given an undirected and weighted graph represented by an adjacency list adj[][][], where adj[u] contains pairs [v, w] representing an edge between vertices u and v with weight w.Find the minimum weight cycle in the graph and return its total weight.Note: The graph is guaranteed to contain at least one cycle.Examples:Input: adj[][][] = [[[1, 2], [4, 3]], [[0, 2], [2, 2], [3, 1], [4, 1]], [[1, 2], [3, 4]], [[1, 1], [2, 4]], [[1, 1], [0, 3]]]Output: 6

#### Examples

##### Example 1

- **Output:**
```text
5
```
- **Explanation:** Minimum-weighted cycle is 1 - > 3 - > 4 - > 1 with a total weight of 5(1 + 2 + 2).

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(E * (V + E) log V)
- **Expected Auxiliary Space Complexity:** O(V + E)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-09 22:30:39
- **Status:** Correct
- **Marks:** 8

```cpp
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
```

*Generated on: 12/9/2026, 10:30:39 PM*