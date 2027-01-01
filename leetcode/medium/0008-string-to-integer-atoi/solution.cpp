
class Solution {
public:
    int myAtoi(string s) {
        int i = 0, sign = 1;
        long long num = 0;

        // Ignore leading whitespace
        while (i < s.size() && s[i] == ' ') i++;

        // Determine sign
        if (i < s.size() && (s[i] == '-' || s[i] == '+')) {
            if (s[i] == '-') sign = -1;
            i++;
        }

        // Conversion
        while (i < s.size() && isdigit(s[i])) {
            num = num * 10 + (s[i] - '0');
            
            // Check for overflow
            if (num * sign > INT_MAX) return INT_MAX;
            if (num * sign < INT_MIN) return INT_MIN;
            
            i++;
        }

        return (int)(num * sign);
    }
};
