class Solution {
public:
    using ll = long long;
    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {
        int n = nums.size();
        vector<ll> pre(n), pre2(n), suff(n + 1, 0);
        for(int i = 0; i < n; i++) {
            pre[i] = nums[i] + (i ? pre[i-1] : 0);
            pre2[i] = cost[i] + (i ? pre2[i-1] : 0);
        }
        for(int i = n-1; i >= 0; i--) {
            suff[i] = cost[i] + suff[i+1];
        }
        vector<ll> dp(n+1, LLONG_MAX);
        dp[n] = 0;
        for(int i = n-1; i >= 0; i--) {
            for(int j = i; j < n; j++) {
                ll sumCost = pre2[j] - (i > 0 ? pre2[i-1] : 0);
                ll curr = pre[j] * sumCost
                        + 1LL * k * suff[i]
                        + dp[j+1];
                dp[i] = min(dp[i], curr);
            }
        }

        return dp[0];
    }
};