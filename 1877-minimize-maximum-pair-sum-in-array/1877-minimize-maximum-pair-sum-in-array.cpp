class Solution {
public:
    int minPairSum(vector<int>& nums) {
        sort(nums.begin(), nums.end());
        int i = 0;
        int n = nums.size();
        int j = n - 1;
        int ans = INT_MIN;
        while(i < j){
            if(nums[i] + nums[j] >= ans){
                ans = nums[i] + nums[j];
            }
            i++;j--;
        }
        return ans;
    }
};