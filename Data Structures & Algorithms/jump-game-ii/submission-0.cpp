class Solution {
public: 

    
    int rec(int level , vector<int>&nums,vector<int>&dp){
        // rec(level) : minimum jumps required to reach n-1 from current level;

        // pruning 
        if(level==nums.size()) return 1e8;
        // base case
        if(level == nums.size()-1) return 0;

        if(dp[level]!=-1) return dp[level];


        // iterate over choices

        int ans = 1e8;

        for(int i = 1; i<=nums[level]; i++){ 
            //check
            if(level+i<nums.size()){
            ans = min(ans,1+rec(level+i,nums,dp));
            }
        }


        // return 
        return dp[level] = ans;
    }
    int jump(vector<int>& nums) {
        //level : each index in a array

        vector<int>dp(nums.size(),-1);

        return rec(0,nums,dp);
    }
};