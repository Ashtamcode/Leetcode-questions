using ll = long long;
class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        vector<ll>prefixavg(n,0);
        vector<ll>surfixavg(n,0);
        prefixavg[0] = nums[0];
        for(int i=1;i<n;i++){
            prefixavg[i] = prefixavg[i-1]+nums[i];
        }
        
        for(int i=n-2;i>=0;i--){
            surfixavg[i] = surfixavg[i+1] + nums[i+1];
        }
        int mi = INT_MAX;
        vector<int>ans(n);
        for(int i=0;i<n;i++){
            ll left = prefixavg[i] / (i+1);

            ll right;
            if(i ==n-1){
                right =0;
            }else{
                right = surfixavg[i] / (n-i-1);
            }
            ans[i] = abs(left-right);
        }

        auto minIt = min_element(ans.begin(), ans.end());
        return static_cast<int>(distance(ans.begin(), minIt));
    }
};