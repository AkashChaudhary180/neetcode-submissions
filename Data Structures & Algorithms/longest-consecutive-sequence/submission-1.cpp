class Solution {
public:
    int longestConsecutive(vector<int>& nums) {
        if(nums.empty()) return 0;
        sort(nums.begin(),nums.end());
        int ans = INT_MIN;
        int curlen = 1;

        for(int i = 1; i<nums.size(); i++){
            if(nums[i] == nums[i-1]+1){
                curlen++;
            }
            else if(nums[i]==nums[i-1]) continue; 
            else{
                ans = max(ans,curlen);
                curlen = 1;
            }
        }
        ans = max(ans,curlen);

        return ans;
    }
};
