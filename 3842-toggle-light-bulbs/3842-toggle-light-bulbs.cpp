class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        set<int> s;
        for (int i = 0; i < bulbs.size(); i++) {
            if(s.find(bulbs[i]) != s.end()){
                s.erase(bulbs[i]);
            }
            else{
                s.insert(bulbs[i]);
            }
        }
        vector<int>ans;
        for(int x : s){
            ans.push_back(x);
        }
        return ans;
    }
};