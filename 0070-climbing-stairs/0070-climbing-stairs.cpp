class Solution {
public:

    int climbStairs(int n) {
        if(n==0 || n==1) return 1 ;

        int prev = 1 ;
        int prev_prev = 1 ;

        for(int i = 2 ; i<=n ; i++) {
            int ans = prev + prev_prev ;
            prev_prev = prev ;
            prev = ans ;
        }
        return prev ;
    }
};