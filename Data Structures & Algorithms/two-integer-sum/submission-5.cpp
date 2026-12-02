class Solution {
public:
    vector<int> twoSum(vector<int>& nums, int target) {
        unordered_map<int,int> kp;
        unordered_set<int>h;
        unordered_set<int> dp;
        unordered_set<int> hk;

        int k = 0;
        int j =0;
     for(int i=0; i<nums.size(); i++){
        if(dp.count(nums[i])==1){
            hk.insert(nums[i]);
        }
        else{
            dp.insert(nums[i]);
        }
     }
        for(int i =0; i<nums.size(); i++){
        kp[nums[i]]= target - nums[i];
        h.insert(nums[i]);
     }
     for(int i =0; i<nums.size();i++){
        if(nums[i]==target-nums[i]){
             if(h.count(kp[nums[i]])==1 && hk.count(nums[i])==1){
             k = i;
            break;
        }}
    else{
        if(h.count(kp[nums[i]])==1){
             k = i;
            break;
        }
     }
        }
     for(int i=k+1; i<nums.size(); i++){
        if(nums[i] == kp[nums[k]] ){
            j = i;
            break;
        }
     }
     return {k,j};
    }
};
