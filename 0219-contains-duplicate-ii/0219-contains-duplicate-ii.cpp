class Solution {
public:
    bool containsNearbyDuplicate(vector<int>& nums, int k) {
        vector<pair<int,int>> temp;
        int n= nums.size();
        for(int i=0;i<n;i++){
            temp.push_back(make_pair(nums[i],i));
        }
        sort(temp.begin(),temp.end());
        for(int i=1;i<n;i++){
            if(temp[i-1].first == temp[i].first){
                int diff = abs(temp[i-1].second - temp[i].second);
                if(diff <= k){
                    return true;
                }
            }
        }
        return false;
    }
};