// 1201. Ugly Number III
//
// An ugly number is a positive integer that is divisible by a, b, or c.
// 
// Given four integers n, a, b, and c, return the nth ugly number.
//
// 
// Example 1:
// 
// Input: n = 3, a = 2, b = 3, c = 5
// Output: 4
// Explanation: The ugly numbers are 2, 3, 4, 5, 6, 8, 9, 10... 
// The 3rd is 4.
// Example 2:
// 
// 
// Input: n = 4, a = 2, b = 3, c = 4
// Output: 6
// Explanation: The ugly numbers are 2, 3, 4, 6, 8, 9, 10, 12... 
// The 4th is 6.
// 
// Example 3:
// 
// Input: n = 5, a = 2, b = 11, c = 13
// Output: 10
// Explanation: The ugly numbers are 2, 4, 6, 8, 10, 11, 12, 13... 
// The 5th is 10.
//  
// 
// Constraints:
// 
// 1 <= n, a, b, c <= 10^9
// 1 <= a * b * c <= 10^18
// It is guaranteed that the result will be in range [1, 2 * 10^9].

static long long gcd(long long x, long long y){
    long long temp;
    while (y != 0){
        temp = x % y;
        x = y;
        y = temp;
    }
    return x;
}

static long long lcm(long long x, long long y){
    return (x / gcd(x, y)) * y;
}

int nthUglyNumber(int n, int a, int b, int c){
    long long ab;
    long long bc;
    long long ac;
    long long abc;
    long long left;
    long long right;
    long long mid;
    long long count;

    ab = lcm(a, b);
    bc = lcm(b, c);
    ac = lcm(a, c);
    abc = lcm(ab, c);

    left = 1;
    right = 2000000000LL; // 2 * 10^9

    while (left < right){
        mid = left + (right - left) / 2;
        count = (mid / a) + (mid / b) + (mid / c)
                - (mid / ab) - (mid / bc) - (mid / ac)
                + (mid / abc);
        if (count < n){
            left = mid + 1;
        } else {
            right = mid;
        }
    }
    return (int)left;
}   

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).