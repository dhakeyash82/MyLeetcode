class Solution {
public:
    long long lcm(long long x, long long y) {
        return (x / std::gcd(x, y)) * y;
    }
    int nthUglyNumber(int n, int a, int b, int c) {
        long long low = 1, high = 2e9, ans = 0;
        long long ab = lcm(a, b);
        long long bc = lcm(b, c);
        long long ac = lcm(a, c);
        long long abc = lcm(ab, c);

        while (low <= high) {
            long long mid = low + (high - low) / 2;
            long long count = (mid / a) + (mid / b) + (mid / c)
                            - (mid / ab) - (mid / bc) - (mid / ac)
                            + (mid / abc);
            
            if (count >= n) {
                ans = mid;
                high = mid - 1; 
            } else {
                low = mid + 1;
            }
        }
        
        return ans;
    }
};