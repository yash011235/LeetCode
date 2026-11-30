class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        long long total = accumulate(nums.begin(), nums.end(), 0LL);
        long long left = 0;
        int idx = -1;
        long long minavg = INT_MAX;
        int n = nums.size();
        for(int i = 0; i <= n - 2; i++){
            left += 1LL*nums[i];
            long long rem = total - left;
            long long v1 = left / (i + 1);
            long long v2 = rem / (n - i - 1);
            long long d = abs(v1 - v2);
            if(d < minavg){
                minavg = d;
                idx = i;
            }
        }

        if(total / n < minavg){
            idx = n - 1;
        }
        return idx;
    }
};