class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int n = s.length();

        // string temp = "";
        string temp;
        for(int i=0; i<words.size(); i++){
            temp += (words[i]);
            if(temp == s) return true;
            if(temp > s) return false;     
        }
        
        return false;
    }
};