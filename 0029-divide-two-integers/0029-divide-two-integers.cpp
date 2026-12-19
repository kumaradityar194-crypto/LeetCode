// class Solution {
// public:
//     int divide(long long dividend, long long divisor) {
//         if(dividend == INT_MIN && divisor == -1) {
//             return INT_MAX;
//         }
//         long long dend=dividend;
//         int div=divisor;
//         if(dend <0) {
//             dividend=-dividend;
//         }
//         if(div <0 ) {
//             divisor=-divisor;
//         }
//         long long count=0;
//         while(dividend>=divisor) {
//             dividend=dividend-divisor;
//             count++;
//         }
//         if((dend < 0) ^ (div <0)) {
//             return -count;
//         }
//        return count; 
//     }
// };



class Solution {
public:
    int divide(int dividend, int divisor) {

        if(dividend == INT_MIN && divisor == -1)
            return INT_MAX;

        long long a = llabs((long long)dividend);
        long long b = llabs((long long)divisor);

        long long ans = 0;

        while(a >= b) {
            long long temp = b;
            long long multiple = 1;

            while(a >= (temp << 1)) {
                temp <<= 1;
                multiple <<= 1;
            }

            a -= temp;
            ans += multiple;
        }

        if((dividend < 0) ^ (divisor < 0))
            ans = -ans;

        return (int)ans;
    }
};