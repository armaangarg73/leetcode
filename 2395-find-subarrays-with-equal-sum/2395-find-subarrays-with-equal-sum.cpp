class Solution {
public:
    bool findSubarrays(vector<int>& nums) {
         if(nums.size() < 2) return false;
        
        unordered_map<int, int> freq;
        
        for(int i = 0; i < nums.size() - 1; i++){
            int sum = nums[i] + nums[i + 1];
            if(freq.find(sum)!=freq.end()) return true;
            freq[sum]++;
        }
        
        return false;
    }
};