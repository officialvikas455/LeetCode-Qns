class Solution {
public:
    int majorityElement(vector<int>& nums) {
        int n = nums.size();
        unordered_map<int, int> mp;
        for(int x : nums){
            mp[x]++;
        }

        for(auto &c : mp){
            if(c.second > n /2) return c.first;
        }
        return -1;
    }
};