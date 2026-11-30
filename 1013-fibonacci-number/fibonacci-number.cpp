class Solution {
public:
    int fibRecursive(int n, vector<int> &dp) {
        if(n <= 1) return n;
        if (dp[n] != -1) return dp[n];

        dp[n] = fibRecursive(n-1, dp) + fibRecursive(n-2, dp);
        return dp[n];
    } 
    int fib(int n) {
        vector<int> dp(n+1, -1);
        return fibRecursive(n, dp);
    }
};