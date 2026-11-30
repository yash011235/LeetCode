class Solution {
public:
    vector<int> answerQueries(vector<int>& nums, vector<int>& queries) {
        sort(nums.begin(), nums.end());
        int n = nums.size();
        vector<int>prefix(n, 0);
        prefix[0] = nums[0];
        for(int i = 1; i < n; i++){
            prefix[i] = prefix[i - 1] + nums[i];
        }
        vector<int>ans;
        //1 3 7 12
        for(int &q : queries){
            int idx = upper_bound(prefix.begin(), prefix.end(), q) - prefix.begin();
            idx--;
            ans.push_back(idx + 1);
        }
        return ans;
    }
};