class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int e = edges.size();
        int nodes = e + 1; 
        vector<vector<int>> adj(nodes + 1);
    
        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        for (int i = 0; i < nodes+1; i++) {
            if (adj[i].size() == e) {
                return i;
            }
        }
        
        return -1;
    }
};
