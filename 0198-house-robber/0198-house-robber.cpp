// class Solution {
// public:
//     int rob(vector<int>& nums) {
//         int n = nums.size();
        
//         if(n == 1) return nums[0];
        
//         vector<int> dp(n, 0);
//         dp[0] = nums[0];
//         dp[1] = max(nums[0], nums[1]);
        
//         for(int i = 2; i < n; i++){
//             dp[i] = max(dp[i-1], dp[i-2] + nums[i]);
//         }
        
//         return dp[n-1];
//     }
// };



class Solution {
public:
    int rob(vector<int>& nums) {
        int prev2 = 0, prev1 = 0;
        
        for(int num : nums){
            int curr = max(prev1, prev2 + num);
            prev2 = prev1;
            prev1 = curr;
        }
        
        return prev1;
    }
};