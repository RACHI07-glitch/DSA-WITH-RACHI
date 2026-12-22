class Solution {
public:
    int divide(int dividend, int divisor) {
        if (dividend == divisor) {
            return 1;
        }
        bool sign = true;
        if (dividend >= 0 && divisor < 0)
            sign = false;
        else if (dividend <= 0 && divisor > 0)
            sign = false;

        long long n = abs((long long)dividend);
        long long d = abs((long long)divisor);
        long long  ans = 0;
        // 1 << x  ===> 2^x bit manipulation
        while (n >= d) {
            int count = 0;

            while (n >= (d << (count + 1))) {
                // check for highest 2^x *divisor <= dividend
                count++;
            }
            ans += (1LL << count);
            n = n - (d << count);
            // then again remove the next 2^x-1
            // In ans = ans+2^x + 2^x-1 _ _ _ 2^0;
        }
        if (sign && ans > INT_MAX)
            return INT_MAX;

        if (!sign && ans > 2147483648LL)
            return INT_MIN;

        return sign ? (int)ans : (int)(-ans);
        

        // TC == 0(logn)^2
    }
};