class Solution {
public:
    int reverse(int x) {

        int res = 0;
        while(x != 0){

            int lastdig = x % 10;
            if (res > INT_MAX / 10 || (res == INT_MAX / 10 && lastdig > 7)) return 0;
            if (res < INT_MIN / 10 || (res == INT_MIN / 10 && lastdig < -8)) return 0;
            res = res * 10 + lastdig;
            x = x / 10;
        };
         if (res > INT_MAX || res < INT_MIN) return 0;
        return res;
        
    }
};