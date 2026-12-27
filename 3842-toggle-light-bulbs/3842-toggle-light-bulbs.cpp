class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<int>ans;
        map<int,int>freq;

        for(int i:bulbs){
            freq[i]++;
        }

        for(auto j:freq){
            if(j.second %2 !=0)
            ans.push_back(j.first);
        }

        return ans;
    }
};