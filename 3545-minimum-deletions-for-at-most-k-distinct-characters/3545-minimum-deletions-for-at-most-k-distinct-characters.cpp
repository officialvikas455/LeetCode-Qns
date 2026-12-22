class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> count(26,0);

        for(char ch : s){
            count[ch-'a']++;
        }
        vector<int> freq;
        for(int x : count){
            if(x > 0){
                freq.push_back(x);
            }
        }
        sort(begin(freq), end(freq));
        int ans = 0;
        for(int i=0; i<(int)freq.size()-k; i++){
            ans += freq[i];
        }
        return ans;


    }
};