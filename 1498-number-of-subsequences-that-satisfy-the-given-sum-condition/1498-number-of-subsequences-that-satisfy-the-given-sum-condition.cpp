class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        int mod = 1e9 + 7;
        int n = nums.size();
        sort(nums.begin(), nums.end());

       
        vector<int> pow2(n, 1);
        for (int i = 1; i < n; i++) {
            pow2[i] = (pow2[i - 1] * 2) % mod;
        }

        int total = 0;
        for (int i = 0; i < n; i++) {
            if (2 * nums[i] > target) {
                break;
            }
            int left = target - nums[i];
            int idx = upper_bound(nums.begin() + i, nums.end(), left) - nums.begin() - 1;
            total = (total + pow2[idx - i]) % mod;
        }
        return total;
    }
};
