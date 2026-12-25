class Solution {
public:
    int lengthOfLIS(vector<int>& arr) {
        int n = arr.size();
        if(n==1) return 1;

        vector<int>dp(n+1,0) ; // dp[i] : length of LIS ending at index i

        for(int i = 0; i<n; i++){
            int maxlen = 0;
            for(int j = 0; j<i; j++){ 
                if(arr[j]<arr[i] && dp[j]>=maxlen){
                    maxlen = dp[j];
                } 
            } 
            dp[i] = 1 + maxlen;
        } 

        int ans = 0;

        for(int i = 1; i<=n; i++){
            ans = max(ans,dp[i]);
        }

        return ans;
    }
};