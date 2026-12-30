class Solution {
public:
    string kthDistinct(vector<string>& arr, int k) {
        unordered_map<string,int>m;
        for(const string& s:arr){
            m[s]++;
        }
        for(auto a:arr){
            if(m[a] == 1){
                k--;
                if(k==0)return a;
            }
            
        }
        return "";
    }
};