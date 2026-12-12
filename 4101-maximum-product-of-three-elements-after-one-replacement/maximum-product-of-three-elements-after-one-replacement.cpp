class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        int n=nums.size();
        for(int i=0;i<n;i++){
            nums[i]=abs(nums[i]);
        }
        sort(nums.begin(),nums.end());
        long long ans=1;
        ans*=nums[n-1];
        ans*=nums[n-2];
        ans*=1e5;
        return ans;
        
    }
};