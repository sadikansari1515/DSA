class Solution {
public:
    // recursive solution
    unordered_map<int, int> mp;
    int fib(int n) {
        if(mp.contains(n)) {
            return mp[n];
        }
        // Base Case
        if(n <= 1) {
            return n;
        }

        int res =  fib(n-1) + fib(n-2);

        mp[n] = res;

        return res;
    }
};