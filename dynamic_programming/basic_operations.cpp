#include <iostream>
#include <vector>
using namespace std;

// Fibonacci with Memoization
int fibMemo(int n, vector<int>& dp) {
    if(n <= 1) return n;
    if(dp[n] != -1) return dp[n];
    return dp[n] = fibMemo(n - 1, dp) + fibMemo(n - 2, dp);
}

// Fibonacci with Tabulation
int fibTab(int n) {
    if(n <= 1) return n;
    
    vector<int> dp(n + 1);
    dp[0] = 0;
    dp[1] = 1;
    
    for(int i = 2; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }
    
    return dp[n];
}

// Climbing Stairs
int climbStairs(int n) {
    if(n <= 2) return n;
    
    vector<int> dp(n + 1);
    dp[1] = 1;
    dp[2] = 2;
    
    for(int i = 3; i <= n; i++) {
        dp[i] = dp[i - 1] + dp[i - 2];
    }
    
    return dp[n];
}

int main() {
    cout << "=== DP Basic Operations ===" << endl << endl;
    
    int n = 10;
    vector<int> dp(n + 1, -1);
    cout << "Fibonacci (Memoization) of " << n << ": " << fibMemo(n, dp) << endl;
    cout << "Fibonacci (Tabulation) of " << n << ": " << fibTab(n) << endl;
    
    cout << "Ways to climb 5 stairs: " << climbStairs(5) << endl;
    
    return 0;
}
