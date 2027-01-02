class Solution {
public:
    int secondHighest(string s) {
        int max1 = -1;
        int max2 = -1;
        for (char ch : s) {
            if (isdigit(ch)) {
                int n = ch - '0';
                if (n > max1) {
                    max2 = max1;
                    max1 = n;
                }
                else if (n > max2 && n < max1) {
                    max2 = n;
                }
            }
        }
        return max2;
    }
};