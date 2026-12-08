
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {

        int n = nums.size();

        long long totalSum = accumulate(
            nums.begin(), nums.end(), 0LL
        );

        vector<long long> prefixSum(n);

        prefixSum[0] = nums[0];

        for(int i = 1; i < n; i++) {
            prefixSum[i] = prefixSum[i-1] + nums[i];
        }

        long long minDiff = LLONG_MAX;
        int ans = 0;

        for(int i = 0; i < n; i++) {

            long long leftSum = prefixSum[i];
            long long rightSum = totalSum - leftSum;

            long long leftAvg = leftSum / (i + 1);

            long long rightAvg = 0;

            if(i != n - 1) {
                rightAvg = rightSum / (n - i - 1);
            }

            long long diff = abs(leftAvg - rightAvg);

            if(diff < minDiff) {
                minDiff = diff;
                ans = i;
            }
        }

        return ans;
    }
};
