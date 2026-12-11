class Solution {
public:
vector<int> z;
vector<int> small(int pp, int hh, int kk){
    z.clear();
            z.insert(z.end(),{pp, hh, kk});
            sort(z.begin(), z.end());
            return {z[0], z[1]};
        }
    vector<vector<int>> threeSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        vector<vector<int>> c;
        set<vector<int>> h;
        

        
        for(int i =0; i<nums.size(); i++){
            int l = 0;
            int r = nums.size()-1;
        while(l<r){
            int x = nums[l]+nums[r];
            if(-nums[i]==x &&l!=i && r!=i){
                if(!h.count(small(nums[i],nums[l],nums[r]))){
                c.push_back({nums[i], nums[l],nums[r]});
                h.insert(small(nums[i],nums[l],nums[r]));
                 }
                 l++;
             
            }
            else if(-nums[i]>x){
                l++;
            }
            else{
                r--;
            }
        }
        }
        return c;
    }
};
