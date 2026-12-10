class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        int n = nums.size();
        int m = operations.size();

        unordered_map<int, int> pos;

        for (int i = 0; i < n; ++i) {
            pos[nums[i]] = i;
        }

        for(auto &op : operations){
            int oldVal = op[0];
            int newVal = op[1];

            int idx = pos[oldVal];
            nums[idx] = newVal;
            pos.erase(oldVal);
            pos[newVal] = idx;
        }
        return nums;

    }
};