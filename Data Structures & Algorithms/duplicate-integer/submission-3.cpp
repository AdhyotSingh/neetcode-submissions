class Solution {
public:
    bool hasDuplicate(vector<int>& nums) {
        bool y = false;

      if (nums.size() <= 1){
        return false;
      }
      for(int i =0 ; i<=nums.size()-1;i++)  {
        int x = nums[i];
        if (y == true){
            break;
        }
         for (int j = i+1; j <=nums.size()-1; j++){
            if (x == nums[j]){
                y =true;
                break;
            }
            
            }
         }
         return y;
      }
    
};