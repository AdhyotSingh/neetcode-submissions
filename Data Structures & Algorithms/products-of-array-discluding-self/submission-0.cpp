class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        vector<int> pre(nums.size()+1);
        vector<int> post(nums.size()+1);
        pre[0]=1;
        post[nums.size()]=1;

        for(int i =0; i<nums.size(); i++){
          pre[i+1] =pre[i]*nums[i];
        }
        for(int i = nums.size()-1; i>=0; i--){
            
          post[i] =post[i+1]*nums[i];
        }
        for(int i=0; i<nums.size();i++){
            nums[i] = pre[i]*post[i+1];
        }
        return nums;
    }
};
