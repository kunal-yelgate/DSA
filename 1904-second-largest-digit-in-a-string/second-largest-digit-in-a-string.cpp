class Solution {
public:
    int secondHighest(string s) {
        int big = -1;
        int second = -1;

        for(int i= 0 ; i < s.size() ; i++) {
            if(isdigit(s[i])) {
                int digit = s[i ] - '0';

                if(digit > big) {
                    second = big;
                    big = digit;
                } else if(digit < big && digit > second){
                    second = digit;
                }
            }
        } 
        return second;
    }
};