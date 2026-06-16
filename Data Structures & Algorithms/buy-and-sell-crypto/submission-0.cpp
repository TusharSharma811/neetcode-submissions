class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int low = INT_MAX ;
        int ans = 0 ;
        for(int i=0 ; i<prices.size() ; i++){
            if(prices[i] < low){
                low = prices[i] ;
                
            }
            else{
                ans = max(ans , prices[i]-low) ;
            }
        }

        return ans ;
    }
};
