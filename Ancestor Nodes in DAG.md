## 01. Ancestor Nodes in DAG

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/ancestor-nodes-in-dag/1)

### Problem Description

**Task:** Given a Directed Acyclic Graph (DAG) with V vertices numbered from 0 to V - 1, represented as an adjacency list adj[][], where adj[u] contains all vertices directly reachable from vertex u.Return a 2D array containing all ancestors of each vertex, sorted in ascending order.A vertex u is considered an ancestor of vertex v if there exists a directed path from u to v in the graph.Examples:Input: adj[][] = [[4], [2], [], [], [1, 3]]Output: [[], [0, 4], [0, 1, 4], [0, 4], [0]]

#### Examples

##### Example 1

- **Explanation:** There is no ancestor of 0. Ancestors of 1 are 0, 4. Ancestors of 2 are 0, 1, 4. Ancestors of 3 are 0, 4. Ancestors of 4 is 0.

##### Example 2

- **Input:**
```text
adj[][] = [[1, 2], [2], [3], []]Output: [[], [0], [0, 1], [0, 1, 2]] There is no ancestor of 0. Ancestors of 1 is 0. Ancestors of 2 are 0, 1. Ancestors of 3 are 0, 1, 2.
```

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(V * (V + E))
- **Expected Auxiliary Space Complexity:** O(V^2)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-06 16:12:29
- **Status:** Correct
- **Marks:** 4

```cpp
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
```

*Generated on: 12/6/2026, 4:12:39 PM*