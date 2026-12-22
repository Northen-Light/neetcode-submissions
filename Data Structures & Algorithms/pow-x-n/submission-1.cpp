class Solution {
public:
    double fastExp(double x, int n) {
        if (n == 1) return x;

        double ans = 1.0;
        if (n & 1) ans = x;
        ans *= myPow(x * x, n / 2);

        return ans;
    }

    double myPow(double x, int n) {
        if (n == 0) {
            return 1;
        }
        
        if (n < 0) {
            x = 1 / x;
            n = -n;
        }

        return fastExp(x, n);
    }
};
