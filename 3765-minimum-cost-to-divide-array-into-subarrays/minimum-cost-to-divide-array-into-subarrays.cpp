
class Solution {
public:
    #define ll long long

    long long minimumCost(vector<int>& nums, vector<int>& cost, int k) {

        int n = nums.size();

        vector<ll> sum(n + 1, 0), c(n + 1, 0);

        for(int i = 1; i <= n; i++) {
            sum[i] = sum[i - 1] + nums[i - 1];
            c[i] = c[i - 1] + cost[i - 1];
        }

        vector<ll> dp(n + 1, 1e18);

        dp[0] = 0;

        // Non-final segments
        for(int i = 1; i < n; i++) {

            for(int j = 1; j <= i; j++) {

                ll s = sum[i];
                ll cc = c[i] - c[j - 1];

                ll val = s * cc + 1LL * k * (c[n] - c[i]);

                dp[i] = min(dp[i], dp[j - 1] + val);
            }
        }

        // Final segment
        ll ans = 1e18;

        for(int j = 1; j <= n; j++) {

            ll s = sum[n];
            ll cc = c[n] - c[j - 1];

            ll val = s * cc + 1LL * k * c[n];

            ans = min(ans, dp[j - 1] + val);
        }

        return ans;
    }
};
