class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        map<int,int>m;
        for(auto x:bulbs)m[x]
        ++;
        vector<int>ans;
        for(auto x:m){
            if(x.second%2)ans.push_back(x.first);

        }
        return ans;

    }
};