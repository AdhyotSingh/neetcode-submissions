class Solution {
public:
    int max(unordered_map<int, int>& g, const vector<int>& k){
            int max =0;
            int maxn =0;
            for(int i=0; i<k.size(); i++){
            if(g[k[i]] > max){
            max =g[k[i]];
            maxn = k[i];}

            }
            return maxn;
    }
    vector<int> topKFrequent(vector<int>& nums, int k) {

        unordered_map<int, int> g;
        unordered_map<int, int> t;
        vector<int> h;
        vector<int> gg;

        for(int i =0; i<nums.size(); i++)
        {
            g[nums[i]]++;
            
        }
         for(int i =0; i<k; i++)
        {
            int maxn = max(g, nums);
            gg.push_back(maxn) ;
            g.erase(maxn);
        }

        
            return gg;
        }

        
    
    }
;
