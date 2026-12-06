class Solution {
public:
    vector<vector<int>> validArrangement(vector<vector<int>>& pairs) {
        // step1 Create adjacency list 
        unordered_map<int, vector<int>> adj;

        // build inDegree and outDgree
        unordered_map<int,int>indegree,outdegree;
        //key->node
        //value-> indegree/outdeegree
        for(auto &edge : pairs){
            int u = edge[0];
            int v = edge[1];
            adj[u].push_back(v); //u-->v
            outdegree[u]++;
            indegree[v]++;
        }

        // find the startNode of the euler path
        int startNode = pairs[0][0];
        for(auto &it : adj){
            int node = it.first;
            if(outdegree[node] - indegree[node] == 1){
                startNode = node;
                break;
            }
        }
        //simply odd the dfs
        vector<int> EulerPath;
        stack<int> st;

        st.push(startNode);

        while(!st.empty()){
            int curr = st.top();
            if(!adj[curr].empty()){
                int neigh = adj[curr].back();
                adj[curr].pop_back();
                st.push(neigh);
            }else{
                EulerPath.push_back(curr);
                st.pop();
            }
        }  

        // build your result
        reverse(begin(EulerPath), end(EulerPath));

        vector<vector<int>> result;
        for(int i=0; i<EulerPath.size()-1; i++){
            result.push_back({EulerPath[i], EulerPath[i+1]});
        }
        return result;

    }
};