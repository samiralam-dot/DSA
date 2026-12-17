
class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int m = n - 1;

        vector<long long> diff(m);

        for(int i = 0; i < m; i++) {
            diff[i] = 1LL * nums[i+1] - nums[i];
        }

        vector<int> left(m, 1), right(m, 1);

        // Consecutive equal differences ending at i
        for(int i = 1; i < m; i++) {
            if(diff[i] == diff[i-1])
                left[i] = left[i-1] + 1;
        }

        // Consecutive equal differences starting at i
        for(int i = m-2; i >= 0; i--) {
            if(diff[i] == diff[i+1])
                right[i] = right[i+1] + 1;
        }

        int ans = 2;

        // Case 1: Change an endpoint
        for(int i = 0; i < m; ) {
            int j = i;

            while(j+1 < m && diff[j] == diff[j+1])
                j++;

            int len = j-i+1;

            ans = max(ans, len+1);

            if(i > 0 || j < m-1)
                ans = max(ans, len+2);

            i = j+1;
        }

        // Case 2: Change an internal element
        for(int i = 1; i < n-1; i++) {

            long long x = 1LL * nums[i+1] - nums[i-1];

            if(x % 2 != 0)
                continue;

            long long d = x/2;

            int L = 0, R = 0;

            // Extend towards left
            if(i >= 2 && diff[i-2] == d)
                L = left[i-2];

            // Extend towards right
            if(i+1 < m && diff[i+1] == d)
                R = right[i+1];

            ans = max(ans, L + R + 3);
        }

        return min(ans, n);
    }
};
