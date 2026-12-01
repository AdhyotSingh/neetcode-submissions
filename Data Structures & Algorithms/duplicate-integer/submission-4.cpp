class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
       int s = nums.size();
       bool z = false; 
      sort(nums.begin(), nums.end());
      for (int i =0; i< s; i++){
        if(z == true){
            break;
        }
        if(i != s-1){
        if(nums[i]==nums[i+1]){
            z = true;
            break;
        }}
      }

       return z;
      }
    
};