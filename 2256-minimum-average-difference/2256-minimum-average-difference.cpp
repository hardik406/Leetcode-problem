class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = 0;
        int n = nums.size();

        for (int x : nums) {
            total += x;
        }

        long long ls = 0;
        long long mini = LLONG_MAX;
        int ans = 0;

        for (int i = 0; i < n; i++) {
            ls += nums[i];

            long long rs = total - ls;

            long long leftAvg = ls / (i + 1);

            long long rightAvg = (i == n - 1) ? 0 : rs / (n - i - 1);

            long long diff = abs(leftAvg - rightAvg);

            if (diff < mini) {
                mini = diff;
                ans = i;
            }
        }

        return ans;
    }
};