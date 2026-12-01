// SQRT (Raiz Quadrada)

class Solution {
public:
    int mySqrt(int x) {
        if(x == 0) return 0;
        long long high = x, low = 1, mid;
        while (low <= high) {
            mid = (low + high) / 2;
            if (mid * mid <= x) {
                low = mid + 1;
            }
             else {
                high = mid - 1;
            }
        }
        return (int)high;
    }
};