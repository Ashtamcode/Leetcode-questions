class Solution {
public:
    double trimMean(vector<int>& arr) {
        sort(arr.begin(),arr.end());
        int n = arr.size();
        double remove = n * 0.05;
        arr.erase(arr.begin(),arr.begin()+remove);
        arr.erase(arr.end()-remove,arr.end());
        double sum = accumulate(arr.begin(),arr.end(),0);
        return sum / (n-2*remove);

    }
};