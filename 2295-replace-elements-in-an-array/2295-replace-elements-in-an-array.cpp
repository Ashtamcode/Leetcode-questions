class Solution {
public:
    vector<int> arrayChange(vector<int>& nums, vector<vector<int>>& operations) {
        unordered_map<int,int>m; // val:pos
        for(int i=0;i<nums.size();i++){
            m[nums[i]] = i;
        }
        for(int i=0;i<operations.size();i++){
            int tofind = operations[i][0];
            int toreplace = operations[i][1];

            if(m.find(tofind) != m.end()){
                int index = m[tofind];
                nums[index] = toreplace;
                m[toreplace] = index;
            }
        }
        return nums;
    }
};