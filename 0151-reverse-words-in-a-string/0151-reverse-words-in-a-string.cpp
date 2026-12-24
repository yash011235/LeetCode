class Solution {
public:

    void reversestring(string &s, int i, int j){
        while(i < j){
            swap(s[i], s[j]);
            i++;
            j--;
        }
        return;
    }


    string reverseWords(string s) {
        int n = s.size();
        int i = 0;
        int j = 0;
        while(i < n){
            while(i < n && s[i] == ' '){
                i++;
            }
            while(i < n && s[i] != ' '){
                s[j] = s[i];
                j++;
                i++;
            }
            while(i < n && s[i] == ' '){
                i++;
            }
            if(i < n){
                s[j] = ' ';
                j++;
            }
        }
        s.resize(j);
        reversestring(s, 0, j - 1);
        int start = 0;
        for(int k = 0; k <= j; k++){
            if(k == j || s[k] == ' '){
                reversestring(s, start, k - 1);
                start = k + 1;
            }
        }
        return s;
    }
};