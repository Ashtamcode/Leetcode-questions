class Solution {
public:
    char shift(char letter,char digit){
        int number = digit - '0';
        return letter + number;
    }
    string replaceDigits(string s) {
        int n = s.size();
        for(int i=1;i<n;i+=2){
            s[i] = shift(s[i-1],s[i]);
        }
        return s;
    }
};