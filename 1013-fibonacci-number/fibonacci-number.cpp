class Solution {
public:
    // recursive solution
    int fib(int n) {
        // Base Case
        if(n == 1) {
            return 1;
        }
        if(n == 0) {
            return 0;
        }

        return fib(n-1) + fib(n-2);
    }
};