class Solution {
public:
    int countWords(vector<string>& word1, vector<string>& word2) {
        unordered_map<string, int> mp1;

        for (int i = 0; i < word1.size(); i++) {
            if (mp1.find(word1[i]) != mp1.end()) {
                mp1[word1[i]]++;
            } else {
                mp1[word1[i]] = 1;
            }
        }

        unordered_map<string, int> mp2;

        for (int i = 0; i < word2.size(); i++) {
            if (mp2.find(word2[i]) != mp2.end()) {
                mp2[word2[i]]++;
            } else {
                mp2[word2[i]] = 1;
            }
        }
        int count = 0;
        for (int i = 0; i < word1.size();i++) {
            if(mp1[word1[i]] == 1  && mp2[word1[i]] == 1){
                count++;
            }
        }
        return count;
    }
};