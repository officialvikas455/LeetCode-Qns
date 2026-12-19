class Solution {
public:
    int minLength(string s) {
        string temp = "";

        for (char x : s) {
            temp.push_back(x);

            if (temp.size() >= 2) {
                string last = temp.substr(temp.size() - 2);

                if (last == "AB" || last == "CD") {
                    temp.pop_back();
                    temp.pop_back();
                }
            }
        }

        return temp.size();
    }
};