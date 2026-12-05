class Solution {
public:
    long long gcd(long long a, long long b) {
        return b == 0 ? a : gcd(b, a % b);
    }

    long long lcm(long long a, long long b) {
        return a / gcd(a, b) * b;
    }

    int nthUglyNumber(int n, int a, int b, int c) {
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ca = lcm(c, a);
        long long abc = lcm(ab, c);

        auto count = [&](long long x) {
            return x / a + x / b + x / c
                 - x / ab - x / bc - x / ca
                 + x / abc;
        };

        long long left = 1, right = 2LL * 1000000000;
        while (left < right) {
            long long mid = (left + right) / 2;
            if (count(mid) >= n)
                right = mid;
            else
                left = mid + 1;
        }
        return left;
    }
};

// Synced seamlessly with LeetHub Pro
// Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
// Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna