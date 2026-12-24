class Solution {
public:
    long long mod = 1000000007;

    long long pow2_mod(long long exp) {
        long long res = 1;
        long long base = 2 % mod;
        while (exp > 0) {
            if (exp & 1)
                res = (res * base) % mod;
            base = (base * base) % mod;
            exp >>= 1;
        }
        return res;
    }

    int numSubseq(vector<int>& nums, int target) {
        sort(nums.begin(), nums.end());
        long long total = 0;
        for (int i = 0; i < nums.size(); i++) {
            int start = nums[i];
            if (2 * start > target) {
                return total;
            }

            int left = target - start;
            int idx =
                upper_bound(nums.begin(), nums.end(), left) - nums.begin();
            idx--;
            total = (total + pow2_mod(idx - i)) % mod;
        }
        return total;
    }
};