
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();

        vector<int> L(n, 1), R(n, 1);

        // Longest arithmetic subarray ending at i
        for (int i = 1; i < n; i++) {
            L[i] = 2;

            if (i >= 2 &&
                nums[i] - nums[i - 1] ==
                nums[i - 1] - nums[i - 2]) {
                L[i] = L[i - 1] + 1;
            }
        }

        // Longest arithmetic subarray starting at i
        for (int i = n - 2; i >= 0; i--) {
            R[i] = 2;

            if (i + 2 < n &&
                nums[i + 1] - nums[i] ==
                nums[i + 2] - nums[i + 1]) {
                R[i] = R[i + 1] + 1;
            }
        }

        int ans = *max_element(L.begin(), L.end());

        // Try replacing every index
        for (int i = 0; i < n; i++) {

            // Extend only left
            if (i > 0)
                ans = max(ans, L[i - 1] + 1);

            // Extend only right
            if (i + 1 < n)
                ans = max(ans, R[i + 1] + 1);

            // Connect both sides
            if (i > 0 && i + 1 < n) {

                int sum = nums[i - 1] + nums[i + 1];

                if (sum % 2 == 0) {

                    int d = nums[i + 1] - sum / 2;

                    int left = 1;
                    int right = 1;

                    if (i >= 2 &&
                        nums[i - 1] - nums[i - 2] == d) {
                        left = L[i - 1];
                    }

                    if (i + 2 < n &&
                        nums[i + 2] - nums[i + 1] == d) {
                        right = R[i + 1];
                    }

                    ans = max(ans, left + 1 + right);
                }
            }
        }

        return ans;
    }
};
