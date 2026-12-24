class Solution {
public:
    int minimumLength(string s) {
        int i = 0;
        int n = s.size();
        int j = n - 1;
        while(i < j){
            if(s[i] == s[j]){
                while(i + 1 < n && s[i] == s[i + 1]){
                    i++;
                }
                while(j - 1 >= 0 && s[j] == s[j - 1]){
                    j--;
                }
                i++;
                j--;
            }
            else{
                return (j - i + 1);
            }
        }

        if(i > j){
            return 0;
        }

        return (j - i + 1);
    }
};