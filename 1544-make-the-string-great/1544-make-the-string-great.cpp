class Solution {
public:
    string makeGood(string s) {
        stack<char>stk;
        
        for(int i=0;i<s.size();i++){

            if (!stk.empty() && abs(s[i] - stk.top()) == 32) {
                stk.pop();
            } else {
                stk.push(s[i]);
            }
        }
        string result = "";
        while(!stk.empty()){
            result = stk.top() + result;
            stk.pop();
        }
        return result;

    }
};