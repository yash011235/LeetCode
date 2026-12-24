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

        vector<int>chars;
        for(int i = 0; i < s.size(); i++){
            if(vowels.count(s[i])){
                chars.push_back(i);
            }
        }
        int i = 0;
        int n = chars.size();
        if(n == 0 || n == 1){
            return s;
        }
        int j = n - 1;
        while(chars[i] < chars[j]){
            swap(s[chars[i]], s[chars[j]]);
            i++;
            j--;
        }
        return s;
    }
};