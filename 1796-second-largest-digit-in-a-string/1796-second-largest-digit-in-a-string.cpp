class Solution {
public:
    int secondHighest(string s) {
        set<int> se;
        for (int i = 0; i < s.size(); i++) {
            if (isdigit(static_cast<unsigned char>(s[i]))) {
                int d = s[i] - '0';
                se.insert(d);
            }
        }
        if (se.size() >= 2) {
            int second_last = *std::next(se.rbegin());
            return second_last;
        }
        return -1;
    }
};