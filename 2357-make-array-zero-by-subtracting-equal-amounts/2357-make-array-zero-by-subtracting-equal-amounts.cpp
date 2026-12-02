class Solution {
public:
    int minimumOperations(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int ans=0;
        for(int i=1;i<nums.size();++i) {
            if(nums[i]>nums[i-1]) ++ans;
        }
        if(nums[0]) ++ans;
        return ans;
    }
};