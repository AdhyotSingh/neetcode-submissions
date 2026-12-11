class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int curr =0;
         int best  =0; 
    

    for(int i =1; i<prices.size(); i++){
        int l=0;
        
        while(l<i){
            curr = prices[i]-prices[l];
            best = max(curr, best);
            l++;
            
        }
           
      }  
      return best;
    }
};
