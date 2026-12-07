class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<char> s(begin(hamsters), end(hamsters)); // convert into char
        int count = 0;
        
        for(int i=0; i<s.size(); i++){
            if(s[i] == 'H'){
                if((i+1 < n && s[i+1] == 'B') || (i > 0  && s[i-1] == 'B')) continue;
                if(i+1 < n && s[i+1] == '.'){
                    s[i+1] = 'B';
                    count++;
                }else if(i > 0 && s[i-1] == '.'){
                    s[i-1] = 'B';
                    count++;
                }else{
                    return -1;
                }
            }
        }
        return count;

    }
};