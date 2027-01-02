class Solution {
public:
    int secondHighest(string s) {
        set<int> st;

        for(int x : s){
            if(isdigit(x)) st.insert(x-'0');
        }
        if(st.size() < 2) return -1; // atleast two unique int
            auto secondLargest = st.rbegin(); //largest element
             secondLargest++;  // second largest  
        return *secondLargest;
    }
};