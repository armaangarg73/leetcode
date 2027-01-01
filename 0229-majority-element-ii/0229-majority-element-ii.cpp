class Solution {
public:
    vector<int> majorityElement(vector<int>& nums) {

        int n = nums.size() ;
       unordered_map<int,int>hash ;
       vector<int>ans ;

       for(int i = 0 ; i<n ; i++){
        hash[nums[i]]++;
       }
     for(auto i:hash){
      int key = i.first ;
      int value = i.second;

      if(value>n/3){
        ans.push_back(key);
      }
      }
      return ans ;
    }
};