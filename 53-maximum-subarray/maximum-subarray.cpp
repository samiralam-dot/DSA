class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int ans=INT_MIN;
        int cur=0;
        for(auto x:nums){
            cur=max(cur+x,x);
            ans=max(ans,cur);
        }
       return ans;
        
    }
};