class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n = nums.size();
        vector<int> output(n);

        // Pass 1: Left → Right
        int prefix = 1;

        for (int i = 0; i < n; i++) {
            output[i] = prefix;
            prefix = prefix * nums[i];
        }

        // Pass 2: Right → Left
        int suffix = 1;

        for (int i = n - 1; i >= 0; i--) {
            output[i] = output[i] * suffix;
            suffix = suffix * nums[i];
        }

        return output;
    
    }
};