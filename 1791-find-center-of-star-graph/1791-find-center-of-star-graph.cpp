class Solution {
public:
    int findCenter(vector<vector<int>>& edges) {
        int e = edges.size();
        int nodes = e + 1; // A star graph with 'e' edges has 'e + 1' nodes (1-indexed)
        
        vector<vector<int>> adj(nodes + 1);
        
        // Build the adjacency list
        for (const auto& edge : edges) {
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v);
            adj[v].push_back(u);
        }
        
        // Find the node connected to all other nodes
        for (int i = 1; i <= nodes; i++) {
            if (adj[i].size() == e) {
                return i;
            }
        }
        
        return -1;
    }
};
