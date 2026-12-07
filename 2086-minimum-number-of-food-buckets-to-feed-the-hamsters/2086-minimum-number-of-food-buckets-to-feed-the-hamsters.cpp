class Solution {
public:
    int minimumBuckets(string hamsters) {
        int n = hamsters.size();
        vector<char> s(hamsters.begin(), hamsters.end());
        int cnt = 0;
        for (int i = 0; i < n; i++) {
            if (s[i] == 'H') {
                // hamsters has already a bucket then skip
                if ((i > 0 && s[i - 1] == 'B') ||
                    (i + 1 < n && s[i + 1] == 'B')) {
                    continue;
                }
                // place the bucket to the right of the hamsters
                if (i + 1 < n && s[i + 1] == '.') {
                    s[i + 1] = 'B';
                    cnt++;
                    // place the bucket to the left of the hamsters
                } else if (i > 0 && s[i - 1] == '.') {
                    s[i - 1] = 'B';
                    cnt++;
                } else {
                    return -1;
                }
            }
        }
        return cnt;
    }
};