class Solution {
public:
    string shortestPalindrome(string s) {
        int count = kmp(string(s.rbegin(), s.rend()), s);
        return string(s.rbegin(), s.rend()).substr(0, s.length() - count) + s;
    }

private:
    int kmp(const string &txt, const string &patt) {
        string newString = patt + '#' + txt;
        vector<int> pi(newString.length(), 0);
        int i = 1, ka = 0;
        while (i < newString.length()) {
            if (newString[i] == newString[ka]) {
                ka++;
                pi[i] = ka;
                i++;
            } else {
                if (ka > 0) {
                    ka = pi[ka - 1];
                } else {
                    pi[i] = 0;
                    i++;
                }
            }
        }
        return pi.back();
    }
};