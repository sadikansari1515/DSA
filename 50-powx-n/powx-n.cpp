class Solution {
public:
    double myPowHelper(double x, int n) {
        if(n==1) return x;

        if(n==0) return 1;

        if(n < 0) {
            if(n == INT_MIN) {
                return 1 / (x* myPowHelper(x, INT_MAX));
            }

            n = -1* n;

            return 1 / myPowHelper(x, n);
        }

        if(n%2 == 0) {
            double temp = myPowHelper(x, n/2);
            return temp * temp;
        }

        double temp = myPowHelper(x, n/2);
        return x * temp * temp;
    }
    double myPow(double x, int n) {
        return myPowHelper(x, n);
    }
};