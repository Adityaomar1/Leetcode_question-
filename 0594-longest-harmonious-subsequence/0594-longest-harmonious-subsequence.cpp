class Solution {
public:
    int findLHS(vector<int>& nums) {
        int ans = 0;
        int n = nums.size();
        int low = 0;
        sort(nums.begin(),nums.end());
        int high;
        int len;
        for(high = 0;high <n;high++){
            while(nums[high]-nums[low] >1){
                ++low;
            }
            if(nums[high] - nums[low]==1){
                ans = max(ans,high-low+1);
            }
        }
        return ans;
    }
};