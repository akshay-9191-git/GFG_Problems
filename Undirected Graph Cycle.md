## 01. Undirected Graph Cycle

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/detect-cycle-in-an-undirected-graph/1)

### Problem Description

**Task:** Given an undirected graph with V vertices numbered from 0 to V - 1, represented by an adjacency list adj[][], where adj[u] contains all vertices adjacent to vertex u, find if the graph contains a cycle.Return true if the graph contains a cycle; otherwise, return false.Note: The graph may consist of multiple connected components.Examples:Input: adj[][] = [[1, 2], [0, 2], [0, 1, 3], [2]]

#### Examples

##### Example 1

- **Output:**
```text
true 1 - > 2 - > 0 - > 1 is a cycle.
```

##### Example 2

- **Input:**
```text
adj[][] = [[1], [0, 2], [1, 3], [2]]
```
- **Output:**
```text
false No cycle in the graph.
```

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(V + E)
- **Expected Auxiliary Space Complexity:** O(V)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-01 09:58:45
- **Status:** Correct
- **Marks:** 4

```cpp
class Solution {
  public:
  bool dfs(int node , int parent , vector<int>& vis , vector<vector<int>>& adj){
      vis[node] =1;
      for(int neighbour : adj[node]){
          if(!vis[neighbour]){
              if(dfs(neighbour , node , vis , adj)){
                  return true;
              }
          }else if(neighbour != parent){
              return true;
          }
      }
      return false;
  }
    bool isCycle(vector<vector<int>>& adj) {
        // Code here
        vector<int> vis(adj.size() , false);
        for(int i=0;i<adj.size();i++){
            if(!vis[i]){
                if(dfs(i , -1 , vis , adj)){
                    return true;
                }
            }
        }
        return false;
    }
};
```

*Generated on: 12/2/2026, 8:53:19 PM*