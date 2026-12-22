class Solution {
public:
    int minDeletion(string s, int k) {
        vector<int> freq(26,0);
        for (int i = 0; i < s.size(); i++) {
            freq[s[i] - 'a']++;
        }
        vector<int>count;
        for(int i=0;i<freq.size();i++){
            if(freq[i]>0){
                count.push_back(freq[i]);
            }
        }
        sort(count.begin(),count.end());
        int temp=count.size()-k;

        int ans=0;
        for(int i=0;i<temp;i++){
            ans=ans+count[i];
        }
        return ans;
    }
};