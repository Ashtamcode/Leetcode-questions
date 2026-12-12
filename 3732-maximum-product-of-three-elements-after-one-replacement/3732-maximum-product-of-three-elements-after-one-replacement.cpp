class Solution {
public:
    long long maxProduct(vector<int>& nums) {
        for(int i=0;i<nums.size();i++) nums[i] = abs((long long)nums[i]);
        sort(nums.begin(),nums.end(),greater<int>());

        long long ans = 1LL * nums[0] * nums[1] * 100000LL;
        return ans;
    }
};