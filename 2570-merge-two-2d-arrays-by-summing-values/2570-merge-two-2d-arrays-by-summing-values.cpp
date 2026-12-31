class Solution {
public:
    vector<vector<int>> mergeArrays(vector<vector<int>>& nums1, vector<vector<int>>& nums2) {

        unordered_map<int, int> mp;//O(n + m)

        for (int i = 0; i < nums1.size(); i++) {
            mp[nums1[i][0]] += nums1[i][1];
        }

        for (int i = 0; i < nums2.size(); i++) {
            mp[nums2[i][0]] += nums2[i][1];
        }

        vector<vector<int>> ret;

        for (auto it : mp) {
            ret.push_back({it.first, it.second});
        }

        sort(ret.begin(), ret.end()); //TC: O((n + m)log(n + m))

        return ret;
    }
};