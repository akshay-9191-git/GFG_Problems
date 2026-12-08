class Solution {
  public:
    int primMST(vector<vector<vector<int>>> &adj) {
        // code here
        int V = adj.size();
        priority_queue<
                    pair<int,int>,
                    vector<pair<int,int>>,
                    greater<pair<int,int>>
                > pq;

                vector<int> vis(V, 0);

                pq.push({0, 0});

                int sum = 0;

                while(!pq.empty()) {
                    auto [wt, node] = pq.top();
                    pq.pop();

                    if(vis[node]) continue;

                    vis[node] = 1;
                    sum += wt;

                    for(auto &it : adj[node]) {
                        int adjNode = it[0];
                        int edgeWt = it[1];

                        if(!vis[adjNode]) {
                            pq.push({edgeWt, adjNode});
                        }
                    }
                }

                return sum;
        
    }
};