class Solution {
public:
    bool isVowel(char c) {
        return c == 'a' || c == 'e' || c == 'i' || c == 'o' || c == 'u';
    }

    int countVowelSubstrings(string word) {
        int n = word.length();

        int ans = 0;
        for (int i = 0; i < n; i++) {
            bool a = false, e = false, i_ = false, o = false, u = false;
            for (int j = i; j < n; j++) {
                if (!isVowel(word[j])){
                    break;
                }
                if (word[j] == 'a')
                    a = true;
                else if (word[j] == 'e')
                    e = true;
                else if (word[j] == 'i')
                    i_ = true;
                else if (word[j] == 'o')
                    o = true;
                else u = true;

                if (a && e && i_ && o && u) {
                    ans++;
                }
            }
        }
        return ans;
    }
};
