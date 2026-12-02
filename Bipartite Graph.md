## 01. Bipartite Graph

The problem can be found at the following link: [Question Link](https://www.geeksforgeeks.org/problems/bipartite-graph/1)

### Problem Description

**Task:** Given an undirected graph represented by an adjacency list adj[][], check whether the graph is bipartite or not.A bipartite graph is a graph whose vertices can be colored using two colors such that no two adjacent vertices have the same color. Equivalently, the vertices can be divided into two disjoint sets such that:Every edge connects a vertex from one set to a vertex in the other set.No edge connects two vertices within the same set.Examples:Input: adj[][] = [[1], [0, 2], [1]]

#### Examples

##### Example 1

- **Output:**
```text
true
```
- **Explanation:** The vertices can be colored using two colors such that every pair of adjacent vertices has different colors.Input: adj[][] = [[3, 2], [2], [0, 1, 3], [0, 2]]Output: false Explanation: The vertices form a triangle, so it is not possible to color them using two colors without two adjacent vertices having the same color.

### Time and Auxiliary Space Complexity

- **Expected Time Complexity:** O(V + E)
- **Expected Auxiliary Space Complexity:** O(V)

### Accepted Solutions (1)

#### Solution 1 (C++)

- **Submitted:** 2026-12-02 14:46:57
- **Status:** Correct
- **Marks:** 4

```cpp
class Solution {
  public:
    bool isBipartite(vector<vector<int>> &adj) {
        // code here
        int n = adj.size();
        vector<int> color(n , -1);
        for(int i=0;i<n;i++){
            if(color[i] == -1){
                queue<int> q;
                q.push(i);
                color[i] = 0;
                while(!q.empty()){
                    int node = q.front(); q.pop();
                    for(int x: adj[node]){
                        if(color[x] == -1){
                            color[x] = 1 - color[node];
                            q.push(x);
                        }else if(color[x] == color[node]){
                            return false;
                        }
                    }
                }
            }
            
        }
        return true;
    }
};
```

*Generated on: 12/2/2026, 8:50:12 PM*