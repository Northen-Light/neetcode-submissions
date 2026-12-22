class Solution {
public:
    double myPow(double x, int n) {
        bool neg = false;

        if (n < 0) {
            neg = true;
            n *= -1;
        }

        double ans = 1.0;

        while (n >= 1) {
            if (n & 1) ans *= x;
            x *= x;
            n >>= 1;
        }

        return neg ? (1.0 / ans) : ans;
    }
};
