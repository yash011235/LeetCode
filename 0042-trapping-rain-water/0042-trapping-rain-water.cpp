class Solution {
public:
    int trap(vector<int>& height) {
        int leftmx = INT_MIN;
        int rightmx = INT_MIN;
        int n = height.size();
        vector<int>leftMax(n, -1);
        vector<int>rightMax(n, -1);
        for(int i = 0; i < n; i++){
            leftMax[i] = max(height[i], leftmx);
            leftmx = leftMax[i];
        }
        for(int i = n - 1; i >= 0; i--){
            rightMax[i] = max(height[i], rightmx);
            rightmx = rightMax[i];
        }
        int ans = 0;
        for(int i = 0; i < n; i++){
            ans += max(0, min(rightMax[i], leftMax[i]) - height[i]);
        }
        return ans;
    }
};