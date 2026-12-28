class Solution {
public:
    int minLights(vector<int>& lights) {
        int n = lights.size();
        vector<int> diff(n + 1, 0); 
        
        for (int i = 0; i < n; i++) {
            int v = lights[i];
            if (v > 0) {
                int left = max(0, i - v);
                int right = min(n - 1, i + v);
                diff[left] += 1;
                diff[right + 1] -= 1;
            }
        }
        vector<bool>illu(n,false);
        int activeLights = 0;
        for(int i=0;i<n;i++){
            activeLights += diff[i];
            if (activeLights > 0) {
                illu[i] = true; 
            }
            
        }
        int i=0,j=1,bulb=0;
        while(i<n){
            if(!illu[i] ){
          
                bulb++;
                i+=3;
            }
            else{
                i++;
            }
        }
        return bulb;
    }
};