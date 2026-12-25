class Solution {
public:
    int fun(vector<int>& cost, vector<int>& time, int n, int i, int wallLeft,
            vector<vector<int>>& dp) {
        if (wallLeft <= 0)
            return 0;
        if (i == n)
            return 1e9;

        if (dp[i][wallLeft] != -1) {
            return dp[i][wallLeft];
        }

        int yes = cost[i] + fun(cost, time, n, i + 1, wallLeft - time[i]-1, dp);
        int no = fun(cost, time, n, i + 1, wallLeft, dp);
        return dp[i][wallLeft] = min(yes, no);
    }

    int paintWalls(vector<int>& cost, vector<int>& time) {
        int n = cost.size();
        vector<vector<int>> dp(n);
        for (int i = 0; i < n; i++) {
            vector<int> t(n+1 , -1);
            dp[i] = t ;
        }
        return fun(cost , time, n , 0, n , dp);
    }
};