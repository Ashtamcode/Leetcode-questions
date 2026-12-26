class Solution {
public:
    vector<int> toggleLightBulbs(vector<int>& bulbs) {
        vector<bool>bulb(101,false);
        for(int i=0;i<bulbs.size();i++){
            bulb[bulbs[i]] = !bulb[bulbs[i]];
        }
        vector<int>ans;
        for(int i=0;i<bulb.size();i++){
            if(bulb[i] == true){
                ans.push_back(i);
            }
        }
        return ans;
    }
};