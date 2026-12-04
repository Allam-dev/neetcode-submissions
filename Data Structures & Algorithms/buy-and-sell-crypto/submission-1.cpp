class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int result = 0;
        int maxi = 0;
        int ith;
        for(int i = prices.size()-1; i >= 0; i--){
            ith = prices[i];
            result = max(result,(maxi-ith));
            maxi = max(maxi,ith);
        }
        return result;
    }
};
