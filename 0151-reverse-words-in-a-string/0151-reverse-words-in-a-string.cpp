class Solution {
public:
    string reverseWords(string s) {
        stack<string>words;
        int i = 0;
        int n = s.size();
        string word = "";
        while(i < n){
            while(i < n && s[i] == ' '){
                i++;
            }
            while(i < n && s[i] != ' '){
                word += s[i];
                i++;
            }
            if(s[i] == ' ' && !word.empty()){
                words.push(word);
                word.clear();
            }
        }
        if(!word.empty())
        words.push(word);
        
        string ans = "";
        while(!words.empty()){
            ans += words.top();
            words.pop();
            ans += ' ';
        }
        ans.pop_back();
        return ans;
    }
};