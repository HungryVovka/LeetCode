// 453. Minimum Moves to Equal Array Elements
// 
// You are given an integer array nums of size n.
// 
// Return the minimum number of moves required to make 
// all array elements equal.
// 
// In one move, you must increment n - 1 elements of the 
// array by 1.
// 
//  
// Example 1:
// 
// Input: nums = [1,2,3]
// Output: 3
// Explanation: Only three moves are needed (remember each 
// move increments two elements):
// [1,2,3]  =>  [2,3,3]  =>  [3,4,3]  =>  [4,4,4]
// 
// Example 2:
// 
// Input: nums = [1,1,1]
// Output: 0
//  
// 
// Constraints:
// 
// n == nums.length
// 1 <= nums.length <= 10^5
// -10^9 <= nums[i] <= 10^9
// The answer is guaranteed to fit in a 32-bit integer.

int minMoves(int* nums, int numsSize){
    int i;
    int minVal;
    int moves;

    minVal = nums[0];
    moves = 0;

    for (i = 1; i < numsSize; i++){
        if (nums[i] < minVal){
            moves += (minVal - nums[i]) * i;
            minVal = nums[i];
        } else {
            moves += nums[i] - minVal;
        }
    }
    return moves;
}

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).