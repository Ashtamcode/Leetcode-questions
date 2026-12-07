class Solution {
public:
    long long maxAlternatingSum(vector<int>& nums) {
        int n = nums.size();
        for (int i = 0; i < n; i++) {
            if (nums[i] < 0) {
                nums[i] = -1 * nums[i];
            }
        }

        sort(nums.begin(), nums.end());
        long long sum = 0;
        int i = 0, j = n - 1;
        long long minus = 0;
        while (i <= j) {
            if (i == j && n % 2 == 1) {
                sum += (nums[j] * nums[j]);
                break;
            }
            sum += (nums[j] * nums[j]);
            j--; // j = 1
            sum -= (nums[i] * nums[i]);
            i++;
        }
        return sum;
    }
};