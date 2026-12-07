class Solution {
public:
    int findCheapestPrice(int n, vector<vector<int>>& flights, int src, int dst, int k) {
        vector<int> dist(n, INT_MAX);
        dist[src] = 0;

        for(int i=0; i<=k; i++){
            vector<int> previousDist = dist;

            for(auto &flight : flights){
                int from = flight[0];
                int to = flight[1];
                int price = flight[2];

                if(previousDist[from] != INT_MAX){
                    int newCost = previousDist[from] + price;
                    if(newCost < dist[to]){
                        dist[to] = newCost;
                    }
                   
                }
            }
        }
        return dist[dst] == INT_MAX ? -1 : dist[dst];
    }
};