class Solution {
public:
    int n;
    vector<long long> dp;
    vector<long long> prefixNums, prefixCost;

    long long solve(int l, int k) {
        if (l == n) return 0;
        if (dp[l] != -1) return dp[l];

        long long best = LLONG_MAX;
        // Suffix sum of cost from index l to n - 1
        long long suffixCostSum = prefixCost[n] - prefixCost[l];

        for (int r = l; r < n; r++) {
            // Formula uses nums[0...r], which is prefixNums[r + 1]
            long long prefSum = prefixNums[r + 1];
            long long subCostSum = prefixCost[r + 1] - prefixCost[l];
            
            // Add k * suffixCostSum to account for the +1 order shift on all subarrays from l onward
            long long currCost = prefSum * subCostSum + 1LL * k * suffixCostSum;
            
            best = min(best, currCost + solve(r + 1, k));
        }

        return dp[l] = best;
    }

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        n = nums.size();
        prefixNums.assign(n + 1, 0);
        prefixCost.assign(n + 1, 0);

        for (int j = 0; j < n; j++) {
            prefixNums[j + 1] = prefixNums[j] + nums[j];
            prefixCost[j + 1] = prefixCost[j] + cost[j];
        }

        dp.assign(n + 1, -1);
        return solve(0, k);
    }
};
