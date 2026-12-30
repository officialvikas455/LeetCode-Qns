class Solution {
public:
    int countWords(vector<string>& words1, vector<string>& words2) {
        int count = 0;
        unordered_map<string,int> mp1;
        unordered_map<string,int> mp2;

        for(auto &ch : words1){
            mp1[ch]++;
        }

        for(auto &ch : words2){
            mp2[ch]++;
        }
        for(int i = 0; i<words1.size(); i++){
           if(mp1[words1[i]] == 1 && mp2[words1[i]] == 1 )
            count++;
           
        }
        return count;
        
    }
};