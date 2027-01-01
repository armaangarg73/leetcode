class Solution {
public:

     bool fun(vector<int>& arr, int n, int i, int sum,
             vector<vector<int>>& dp) {

        if(sum == 0) return true;
        if(i == n) return false;

        if(dp[i][sum] != -1) {
            return dp[i][sum];
        }

        if(arr[i] > sum) {
            return dp[i][sum] = fun(arr, n, i+1, sum, dp);
        }

        int yes = fun(arr, n, i+1, sum-arr[i], dp);
        int no = fun(arr, n, i+1, sum, dp);

        return dp[i][sum] = yes || no;
    }

    bool canPartition(vector<int>& nums) {
         int n = nums.size();
        int sum = 0;

        for(int i = 0; i < n; i++) {
            sum += nums[i];
        }

        if(sum % 2 != 0) return false;

        sum = sum / 2;

        vector<vector<int>> dp(n+1);

        for(int i = 0; i <= n; i++) {
            vector<int> t(sum+1, -1);
            dp[i] = t;
        }

        return fun(nums, n, 0, sum, dp);
    }
};