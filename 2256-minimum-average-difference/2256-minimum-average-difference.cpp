class Solution {
public:
    // #typedef long long ll;
    using ll = long long;
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        
        ll totalSum = 0;
        for(int i=0; i<n; i++){
             totalSum += nums[i];
        }

        ll minDiff = LLONG_MAX;
        int ans = 0;

        vector<ll> prefix(n);
        prefix[0] = nums[0];

        for(int i=1; i<n; i++){
            prefix[i] = prefix[i-1] + nums[i];
        }

        for(int i=0; i<n; i++){
            ll leftSum = prefix[i];
            ll rightSum = totalSum - leftSum;
            ll leftAvg = leftSum/(i+1);

            ll rightAvg = 0;
            if(i != n-1){
                rightAvg = rightSum/(n-i-1);
            }
            
            ll diff = abs(leftAvg - rightAvg);

            if(diff < minDiff){
                minDiff = diff;
                ans = i;
            }
        }
        return ans;
    }
};