class Solution {
public:
    int removeDuplicates(vector<int>& nums) {
        int idx = 0;
        int i = 0;
        int n = nums.size();
        while (i < n) {
            while (i + 1 < n && nums[i] == nums[i + 1]) {
                i++;
            }
            if (i < n) {
                nums[idx] = nums[i];
                idx++;
                i++;
            }
        }
        return idx;
    }
};