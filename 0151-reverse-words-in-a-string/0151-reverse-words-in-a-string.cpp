class Solution {
public:
    void reverseString(string& s, int l, int r) {
        while (l < r) {
            swap(s[l], s[r]);
            l++;
            r--;
        }
    }

    string reverseWords(string s) {
        int n = s.size();

        // Step 1: Remove extra spaces in-place
        int i = 0, j = 0;

        while (i < n) {
            while (i < n && s[i] == ' ') {
                i++;
            }

            while (i < n && s[i] != ' ') {
                s[j++] = s[i++];
            }

            while (i < n && s[i] == ' ') {
                i++;
            }

            if (i < n) {
                s[j++] = ' ';
            }
        }

        s.resize(j);

        // Step 2: Reverse the entire string
        reverseString(s, 0, j - 1);

        // Step 3: Reverse each word
        int start = 0;

        for (int k = 0; k <= j; k++) {
            if (k == j || s[k] == ' ') {
                reverseString(s, start, k - 1);
                start = k + 1;
            }
        }

        return s;
    }
};