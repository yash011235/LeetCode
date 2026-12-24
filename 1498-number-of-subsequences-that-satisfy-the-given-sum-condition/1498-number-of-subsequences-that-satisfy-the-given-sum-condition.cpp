class Solution {
public:
    int numSubseq(vector<int>& nums, int target) {
        int mod = 1e9 + 7;
        int n = nums.size();
        sort(nums.begin(), nums.end());

        // Precompute powers of 2
        vector<int> pow2(n, 1);
        for (int i = 1; i < n; i++) {
            pow2[i] = (pow2[i - 1] * 2) % mod;
        }

        int total = 0;
        int left = 0, right = n - 1;

        while (left <= right) {
            if (nums[left] + nums[right] <= target) {
                // Any subset of elements between (left + 1) and right can be paired with nums[left]
                total = (total + pow2[right - left]) % mod;
                left++;
            } else {
                // Sum is too big, shrink the maximum element
                right--;
            }
        }

        return total;
    }
};
