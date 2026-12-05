## 01. Count Strongly Connected Components

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/strongly-connected-components-kosarajus-algo/1)

### Problem Description

**Task:** Given a directed graph with V vertices labeled from 0 to V - 1, represented by an adjacency list adj[][], find the number of strongly connected components (SCCs) in the graph.A strongly connected component is a maximal set of vertices in which every vertex is reachable from every other vertex in the same set.Examples:Input: adj[][] = [[1], [2], [0, 3], [4], [3, 5], []]Output: 3Explanation: The strongly connected components are: {0, 1, 2}, {3, 4} and {5}. Therefore, the total number of SCCs is 3.

#### Examples

##### Example 1

- **Input:**
```text
adj[][] = [[1], [2], [0]]Output: 1
```
- **Explanation:** All of the nodes are connected to each other. So, there's only one SCC.

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(V + E)
- **Expected Auxiliary Space Complexity:** O(V + E)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-05 15:15:25
- **Status:** Correct
- **Marks:** 4

```cpp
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
```

*Generated on: 12/5/2026, 3:15:39 PM*