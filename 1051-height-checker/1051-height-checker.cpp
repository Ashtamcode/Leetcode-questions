class Solution {
public:
    int heightChecker(vector<int>& heights) {
        vector<int>h_sort(heights.begin(),heights.end());
        sort(h_sort.begin(),h_sort.end());
        int c=0;
        for(int i=0;i<heights.size();i++){
            if(heights[i] !=h_sort[i]) c++;
        }
        return c;
    }
};