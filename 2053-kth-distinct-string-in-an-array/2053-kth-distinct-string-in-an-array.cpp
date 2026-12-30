class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        map<string, int> mp;

        for (int i = 0; i < arr.size(); i++) {
            if (mp.find(arr[i]) != mp.end()) {
                mp[arr[i]]++;
            } else {
                mp[arr[i]] = 1;
            }
        }

        for (int i = 0; i < arr.size(); i++) {
            if (mp[arr[i]] == 1) {
                k--;

                if (k == 0) {
                    return arr[i];
                }
            }
        }

        return "";
    }
};