class Solution {
public:
    int lengthOfLIS(vector<int>& nums) {
        int n = nums.size();
        vector<int> arr(n,1);
        int ans = 1;
        for(int i = 0;i<n;i++){
            for(int j = 0;j<i;j++){
                if(nums[j] < nums[i]){
                    arr[i] = max(arr[i],arr[j] +1);
                }
            }
            ans = max(ans,arr[i]);
        }
        return ans;
    }
};