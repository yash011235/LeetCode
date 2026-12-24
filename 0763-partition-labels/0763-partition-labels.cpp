class Solution {
public:
    vector<int> partitionLabels(string s) {
        vector<int> first(26, -1), last(26, -1);
        for (int i = 0; i < s.size(); i++) {
            int idx = s[i] - 'a';
            if (first[idx] == -1) first[idx] = i;
            last[idx] = i;
        }

        vector<pair<int, int>> intervals;
        for (int i = 0; i < 26; i++) {
            if (first[i] != -1) {
                intervals.push_back({first[i], last[i]});
            }
        }
        sort(intervals.begin(), intervals.end());

        vector<int> ans;
        int start = intervals[0].first;
        int end = intervals[0].second;

        for (int i = 1; i < intervals.size(); i++) {
            if (intervals[i].first <= end) {
                end = max(end, intervals[i].second);
            } else {
                ans.push_back(end - start + 1);
                start = intervals[i].first;
                end = intervals[i].second;
            }
        }
        ans.push_back(end - start + 1); 
        return ans;
    }
};
