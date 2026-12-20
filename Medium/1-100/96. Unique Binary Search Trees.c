// 96. Unique Binary Search Trees
// 
// Given an integer n, return the number of structurally unique 
// BST's (binary search trees) which has exactly n nodes of unique 
// values from 1 to n.
// 
// 
// Example 1:
// 
// 
// Input: n = 3
// Output: 5
// 
// Example 2:
// 
// Input: n = 1
// Output: 1
//  
// 
// Constraints:
// 
// 1 <= n <= 19

int numTrees(int n){
    int dp[20];
    int i, j;

    dp[0] = 1;
    dp[1] = 1;

    for (i = 2; i <= n; i++){
        dp[i] = 0;
        for (j = 1; j <= i; j++) dp[i] += dp[j - 1] * dp[i - j];
    }
    return dp[n];
}

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).