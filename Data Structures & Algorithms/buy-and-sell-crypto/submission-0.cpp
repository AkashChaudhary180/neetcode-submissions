class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n = prices.size();
        int buying = prices[0];

        int maxans = 0;

        for(int i = 1; i<n; i++){
            maxans = max(prices[i]-buying,maxans);
            buying = min(buying,prices[i]);
        }

        return maxans;
    }
};