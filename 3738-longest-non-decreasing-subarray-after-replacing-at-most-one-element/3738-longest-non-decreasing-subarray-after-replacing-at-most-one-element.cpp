class Solution {
public:
    int longestSubarray(vector<int>& nums) {
        int n = nums.size();
        int plain = 1, older = 0;
        int keep = 1, ans = 1;

        for(int i=1; i<n; i++){
            int newkeep = 2;
            if(nums[i-1] <= nums[i]){
                newkeep = max(newkeep,keep+1);
            }

            if(i >= 2 && nums[i-2] <= nums[i]){
                newkeep = max(newkeep, older+2);
            }
            ans = max({ans,newkeep, plain+1});
            older = plain;

            if(nums[i-1] <= nums[i]) plain++;
            else plain = 1;
            keep = newkeep;
        }
        return ans;
    }
};