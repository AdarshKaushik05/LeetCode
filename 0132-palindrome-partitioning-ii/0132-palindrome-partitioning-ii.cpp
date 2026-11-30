class Solution {
public:
    bool isPalindrome(int start, int end, string &s) {
        while(start < end) {
            if(s[start] != s[end])
                return false;
            start++;
            end--;
        }
        return true;
    }

    int f(int i, int n, string &s, vector<int> &dp) {
        if(i == n) return 0;

        if(dp[i] != -1) return dp[i];

        int minCost = INT_MAX;

        for(int j = i; j < n; j++) {
            if(isPalindrome(i, j, s)) {
                int cost = 1 + f(j + 1, n, s, dp);
                minCost = min(minCost, cost);
            }
        }

        return dp[i] = minCost;
    }

    int minCut(string s) {
        int n = s.size();
        vector<int> dp(n, -1);

        return f(0, n, s, dp) - 1;
    }
};