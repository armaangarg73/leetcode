class Solution {
public:
    bool canPartition(vector<int>& nums) {
        int n = nums.size() ;
        int sum = 0 ;
        for(int i = 0 ; i<n ; i++) {
            sum+=nums[i];
        }
        if(sum % 2!=0) return false ;
        sum = sum/2 ;

        vector<vector<int>>dp(n+1);
        for(int i = 0 ; i<=n ;i++) {
            vector<int>t(sum+1 , -1);
            dp[i] = t ;
        }

        for(int j = 0 ; j<=sum ;j++) {
            dp[n][j] = 0 ;
            dp[n][0] = 1 ;
        }

         for(int i = n-1; i >= 0; i--) {
            for(int j = 0; j <= sum; j++) {

                if(nums[i] > j) {
                    dp[i][j] = dp[i+1][j];
                }
                else {
                    bool yes = dp[i+1][j-nums[i]];
                    bool no = dp[i+1][j];

                    dp[i][j] = yes || no;
                }
            }
        }

        return dp[0][sum];
    }
};