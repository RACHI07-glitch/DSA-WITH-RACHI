class Solution {
public:
    bool isPrefixString(string s, vector<string>& words) {
        int j = 0;

        for (string& word : words) {

            for (char ch : word) {

                if (j >= s.size() || s[j] != ch)
                    return false;

                j++;
            }

            if (j == s.size())
                return true;
        }

        return false;
    }
};