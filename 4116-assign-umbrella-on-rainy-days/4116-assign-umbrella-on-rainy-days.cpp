class Solution {
public:
    vector<string> assignUmbrella(vector<int>& rain) {
        int n = rain.size();
        vector<string> ans(n, "None");
        int aliceCount = 0, bobCount = 0;

        for (int i = 0; i < n; i++) {
            if (rain[i] == 0) continue;

            bool aliceNeeds = (i + 1 < n && rain[i + 1] == 1);

            if (aliceNeeds) {
                if (aliceCount <= bobCount) {
                    ans[i] = "Alice";
                    aliceCount++;
                } else {
                    ans[i] = "Bob";
                    bobCount++;
                }
            } else {
                // Only Bob needs it
                ans[i] = "Bob";
                bobCount++;
            }
        }

        return ans;
    }
};
