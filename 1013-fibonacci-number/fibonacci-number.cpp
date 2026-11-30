class Solution {
public:
    int fib(int n) {
        if (n <= 1)
            return n;
        // vector<int> dp(n + 1);

        int prev0 = 0;
        int prev1 = 1;
        int curr = 0;

        // dp[0] = 0;
        // dp[1] = 1;

        for (int i = 2; i <= n; i++) {
            curr = prev0+prev1;
            prev0 = prev1;
            prev1 = curr;
        }
        return curr;
    }
};