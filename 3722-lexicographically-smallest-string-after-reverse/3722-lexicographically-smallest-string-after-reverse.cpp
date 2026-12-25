class Solution {
public:
    string reversestrbeg(string s,int k){
        int n = s.size();
        reverse(s.begin(),s.begin()+k);
        return s;
    }
    string reversestrend(string s,int k){
        int n = s.size();
        reverse(s.end()-k,s.end());
        return s;
    }
    string lexSmallest(string s) {
        int n = s.size();
        vector<string>vec;
        for(int k=0;k<=n;k++){
            vec.push_back(reversestrbeg(s,k));
            vec.push_back(reversestrend(s,k));
        }
        sort(vec.begin(),vec.end());
        return vec[0];
    }
};