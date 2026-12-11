## 01. Graph Diameter

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/diameter-of-a-graph/1)

### Problem Description

**Task:** Given an undirected connected graph with V vertices numbered from 0 to V - 1, represented as an adjacency list adj[][], where adj[u] contains all vertices directly connected to vertex u.Find the diameter of the graph. Diameter of a graph is the number of edges in the longest path between any two vertices in the graph.Note: The graph does not contain any cycles.Examples:Input: adj[][] = [[1, 4], [0, 3, 2], [1, 5], [1], [0], [2]] Output: 4

#### Examples

##### Example 1

- **Explanation:** The longest path in the graph is from vertices 4 to vertices 5 (4 - > 0 - > 1 - > 2 - > 5).Input: adj[][] = [[2, 4, 3], [3, 6], [0], [0, 1, 5], [0], [3], [1]] Output: 4Explanation: The longest path in the graph is from vertices 2 to vertices 6 (2 - > 0 - > 3 - > 1 - > 6).

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(V + E)
- **Expected Auxiliary Space Complexity:** O(V)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-11 14:59:56
- **Status:** Correct
- **Marks:** 4

```cpp
class Solution {
public:
    pair<int,int> bfs(int src, vector<vector<int>>& adj) {
        int n = adj.size();

        vector<int> dist(n, -1);
        queue<int> q;

        q.push(src);
        dist[src] = 0;

        int farthest = src;

        while(!q.empty()) {
            int u = q.front();
            q.pop();

            if(dist[u] > dist[farthest]) {
                farthest = u;
            }

            for(int v : adj[u]) {
                if(dist[v] == -1) {
                    dist[v] = dist[u] + 1;
                    q.push(v);
                }
            }
        }

        return {farthest, dist[farthest]};
    }

    int diameter(vector<vector<int>>& adj) {
        int A = bfs(0, adj).first;

        return bfs(A, adj).second;
    }
};
```

*Generated on: 12/11/2026, 3:00:40 PM*