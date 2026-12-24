class Solution {
public:
    unordered_set<char>vowels;

    string reverseVowels(string s) {
        vowels.insert('a');
        vowels.insert('e');
        vowels.insert('i');
        vowels.insert('o');
        vowels.insert('u');
        vowels.insert('A');
        vowels.insert('E');
        vowels.insert('I');
        vowels.insert('O');
        vowels.insert('U');
        int n = s.size();
        int i = 0;
        int j = n - 1;
        while(i < j){
            while(i < n && i < j && !vowels.count(s[i])){
                i++;
            }
            while(j >= 0 && i < j && !vowels.count(s[j])){
                j--;
            }
            if(i < j){
                swap(s[i], s[j]);
                i++;
                j--;
            }
        }
        return s;
    }
};