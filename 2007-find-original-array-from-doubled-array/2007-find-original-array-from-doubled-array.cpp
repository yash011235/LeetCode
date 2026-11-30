class Solution {
public:
    vector<int> findOriginalArray(vector<int>& changed) {
        vector<int>ans;
        unordered_map<int, int>mp;
        int size = changed.size();
        if(size % 2 != 0){
            return {};
        }
        int n = size / 2;
        sort(changed.rbegin(), changed.rend());
        //4 4 2 2 2 1
        for(int i = 0; i < size; i++){
            int d = changed[i] * 2;
            if(mp.count(d)){
                ans.push_back(changed[i]);
                mp[d]--;
                if(mp[d] == 0){
                    mp.erase(d);
                }
            }
            else{
                mp[changed[i]]++;
            }
        }
        if(ans.size() != n){
            return {};
        }
        return ans;
    }
};