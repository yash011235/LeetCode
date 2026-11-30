class Solution {
public:
    int pivotIndex(vector<int>& nums) {
        int total = accumulate(nums.begin(), nums.end(), 0);
        int leftSum = 0;
        for(int i = 0; i < nums.size(); i++){
            int left = total - nums[i];
            if(2 * leftSum == left){
                return i;
            }
            leftSum += nums[i];
        }
        return -1;
    }
};