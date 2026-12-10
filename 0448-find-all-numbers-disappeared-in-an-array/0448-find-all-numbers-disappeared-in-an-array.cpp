class Solution {
public:
    vector<int> findDisappearedNumbers(vector<int>& nums) {
        int n = nums.size();
        vector<int> ans;
        vector<int> freq(n + 1, 0);

        for(int x : nums){
            freq[x] = 1; // present numbers ko mark karega
        }

        for(int i=1; i<=n; i++){
            if(freq[i] == 0) ans.push_back(i); // loop chalayenge 1 se n tkk agr kisi number ka freq 0 h to use and mein add krdo
        }
        return ans;
    }
};