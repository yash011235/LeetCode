class Solution {
public:
    vector<int> sumEvenAfterQueries(vector<int>& nums, vector<vector<int>>& queries) {
        vector<int>ans;
        int sum = 0;
        for(int i = 0; i < nums.size(); i++){
            if(nums[i] % 2 == 0){
                sum += nums[i];
            }
        }

        for(auto p : queries){
            int val = p[0];
            int idx = p[1];
            if(nums[idx] % 2 == 0){
                if(val % 2 == 0){
                    sum += val;
                }
                else{
                    sum -= nums[idx];
                }
                nums[idx] += val;
            }
            else{
                if(val % 2 != 0){
                    sum += nums[idx];
                    sum += val;
                }
                nums[idx] += val;
            }
            ans.push_back(sum);
        }
        return ans;
    }
};