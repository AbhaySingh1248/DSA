class Solution {
public:
    int longestArithmetic(vector<int>& nums) {
        int n = nums.size();
        int m = n - 1;
        vector<long long> d(m);
        for (int i = 0; i < m; i++) {
            d[i] = 1LL * nums[i + 1] - nums[i];
        }
    vector<int> left(m, 1), right(m, 1);

        for (int i = 1; i < m; i++) {
            if (d[i] == d[i - 1]) {
                left[i] = left[i - 1] + 1;
            }
        }

        for (int i = m - 2; i >= 0; i--) {
            if (d[i] == d[i + 1]) {
                right[i] = right[i + 1] + 1;
            }
        }

        int ans = 2;
        for (int i = 0; i < m;) {
            int j = i;
            while (j + 1 < m && d[j] == d[j + 1]) {
                j++;
            }

            int len = j - i + 1;
            ans = max(ans, len + 1);
            if (i > 0 || j + 1 < m) {
                ans = max(ans, len + 2);
            }

            i = j + 1;
        }
        for (int i = 0; i + 1 < m; i++) {
            long long sum = d[i] + d[i + 1];

            if (sum % 2 != 0) continue;

            long long target = sum / 2;

            int l = 0, r = 0;
            if (i > 0 && d[i - 1] == target) {
                l = left[i - 1];
            }
            if (i + 2 < m && d[i + 2] == target) {
                r = right[i + 2];
            }
            ans = max(ans, l + r + 3);
        }

        return min(ans, n);
    }
};