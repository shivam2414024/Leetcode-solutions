class Solution {
public:
    int secondHighest(string s) {
        int n = s.size();
        int largest = -1;
        int second_largest = -1;
        for (int i = 0; i < n; i++) {
            if (s[i] >= '0' && s[i] <= '9') {
                int digit = s[i] - '0';
                if (largest == -1) {
                    largest = digit;
                } else if (largest != -1 && largest < digit) {
                    second_largest = largest;
                    largest = digit;
                } else if (digit != largest && second_largest < digit) {
                    second_largest = digit;
                }
            }
        }
        if (largest == second_largest)
            return -1;
        return second_largest;
    }
};