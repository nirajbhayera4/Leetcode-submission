class Solution {
public:
    const int MOD = 1e9 + 7;
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        priority_queue<pair<int, int>, vector<pair<int, int>>,
                       greater<pair<int, int>>>
            st;
        long long prefix = 0;
        int count = 0;
        int totalnum = n;
        long long totalsum = 0;
        for (int i = 0; i < n; i++) {
            totalsum += nums[i];
        }
        for (int i = 0; i < n; i++) {
            prefix += nums[i];
            count++;
            long long avg2 = 0;
            if (totalnum - count != 0) {
                avg2 = (totalsum - prefix) / (totalnum - count);
            }
            long long  avg1 = prefix / count;
            long long totalavg = abs(avg1 - avg2);
            st.push({totalavg, i});
        }
        int minIndex = st.top().second;
        return minIndex;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna