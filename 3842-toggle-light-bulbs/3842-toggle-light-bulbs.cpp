class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int> freq(101,0);
        for(int x : bulbs){
            freq[x]++;
        }
       vector<int> ans;
       for(int i=0; i<101; i++){
        if(freq[i] % 2 == 1) ans.push_back(i);
       }
       return ans;
    }
};