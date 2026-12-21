
class Solution {
public:

    vector<int> getNSL(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        vector<int> left(n);

        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] >= nums[i])
                st.pop();

            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        return left;
    }

    vector<int> getNSR(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        vector<int> right(n);

        for(int i = n-1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] > nums[i])
                st.pop();

            right[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        return right;
    }

    vector<int> getNGL(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        vector<int> left(n);

        for(int i = 0; i < n; i++) {
            while(!st.empty() && nums[st.top()] <= nums[i])
                st.pop();

            left[i] = st.empty() ? -1 : st.top();
            st.push(i);
        }

        return left;
    }

    vector<int> getNGR(vector<int>& nums) {
        int n = nums.size();
        stack<int> st;
        vector<int> right(n);

        for(int i = n-1; i >= 0; i--) {
            while(!st.empty() && nums[st.top()] < nums[i])
                st.pop();

            right[i] = st.empty() ? n : st.top();
            st.push(i);
        }

        return right;
    }

    long long sumOfSubArrayMin(vector<int>& nums) {
        int n = nums.size();

        vector<int> NSL = getNSL(nums);
        vector<int> NSR = getNSR(nums);

        long long sum = 0;

        for(int i = 0; i < n; i++) {
            long long L = i - NSL[i];
            long long R = NSR[i] - i;

            sum += 1LL * nums[i] * L * R;
        }

        return sum;
    }

    long long sumOfSubArrayMax(vector<int>& nums) {
        int n = nums.size();

        vector<int> NGL = getNGL(nums);
        vector<int> NGR = getNGR(nums);

        long long sum = 0;

        for(int i = 0; i < n; i++) {
            long long L = i - NGL[i];
            long long R = NGR[i] - i;

            sum += 1LL * nums[i] * L * R;
        }

        return sum;
    }

    long long subArrayRanges(vector<int>& nums) {
        return sumOfSubArrayMax(nums) - sumOfSubArrayMin(nums);
    }
};
