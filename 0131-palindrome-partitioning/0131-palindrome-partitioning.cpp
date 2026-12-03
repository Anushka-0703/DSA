class Solution {
public:
    vector<vector<string>> ans;
    vector<string> path;

    bool isPalindrome(string s, int start, int end) {
        while (start < end) {
            if (s[start] != s[end])
                return false;
            start++;
            end--;
        }
        return true;
    }

    void solve(string &s, int index) {

        if (index == s.size()) {
            ans.push_back(path);
            return;
        }

        for (int i = index; i < s.size(); i++) {

            if (isPalindrome(s, index, i)) {

                path.push_back(s.substr(index, i - index + 1));

                solve(s, i + 1);

                path.pop_back();
            }
        }
    }

    vector<vector<string>> partition(string s) {

        solve(s, 0);

        return ans;
    }
};