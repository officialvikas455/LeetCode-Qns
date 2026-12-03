class Solution {
private:
    vector<int> topoSort(unordered_map<int, vector<int>>& graph, vector<int>& indegree) {
        vector<int> result;
        queue<int> q;
        
        for (int i = 0; i < indegree.size(); i++) {
            if (indegree[i] == 0) {
                q.push(i);
            }
        }
        
        while (!q.empty()) {
            int curr = q.front();
            q.pop();
            result.push_back(curr);
            
            for (int next : graph[curr]) {
                indegree[next]--;
                if (indegree[next] == 0) {
                    q.push(next);
                }
            }
        }
        
        // If a cycle exists, return an empty vector
        return result.size() == indegree.size() ? result : vector<int>();
    }

public:
    vector<int> sortItems(int n, int m, vector<int>& group, vector<vector<int>>& beforeItems) {
        // 1. Assign unique groups to loners (-1)
        for (int i = 0; i < n; i++) {
            if (group[i] == -1) {
                group[i] = m++;
            }
        }
        
        // 2. Initialize item graph and group graph
        unordered_map<int, vector<int>> itemGraph;
        vector<int> itemIndegree(n, 0);
        
        unordered_map<int, vector<int>> groupGraph;
        vector<int> groupIndegree(m, 0);
        
        // 3. Populate graphs and indegrees
        for (int i = 0; i < n; i++) {
            for (int prev : beforeItems[i]) {
                itemGraph[prev].push_back(i);
                itemIndegree[i]++;
                
                if (group[i] != group[prev]) {
                    int prevItemGroup = group[prev];
                    int currItemGroup = group[i];
                    groupGraph[prevItemGroup].push_back(currItemGroup);
                    groupIndegree[currItemGroup]++;
                }
            }
        }
        
        // 4. Run topological sort on both items and groups
        vector<int> itemOrder = topoSort(itemGraph, itemIndegree);
        vector<int> groupOrder = topoSort(groupGraph, groupIndegree);
        
        if (itemOrder.empty() || groupOrder.empty()) {
            return {};
        }
        
        // 5. Bucket sorted items into their respective groups
        unordered_map<int, vector<int>> groupToItems;
        for (int item : itemOrder) {
            int itemGroup = group[item];
            groupToItems[itemGroup].push_back(item);
        }
        
        // 6. Combine items following the sorted group order
        vector<int> ans;
        for (int grp : groupOrder) {
            for (int item : groupToItems[grp]) {
                ans.push_back(item);
            }
        }
        
        return ans;
    }
};
