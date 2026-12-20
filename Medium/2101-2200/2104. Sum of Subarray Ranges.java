// 2104. Sum of Subarray Ranges
// 
// You are given an integer array nums. The range of a subarray 
// of nums is the difference between the largest and smallest 
// element in the subarray.
// 
// Return the sum of all subarray ranges of nums.
// 
// A subarray is a contiguous non-empty sequence of elements 
// within an array.
// 
//  
// Example 1:
// 
// Input: nums = [1,2,3]
// Output: 4
// Explanation: The 6 subarrays of nums are the following:
// [1], range = largest - smallest = 1 - 1 = 0 
// [2], range = 2 - 2 = 0
// [3], range = 3 - 3 = 0
// [1,2], range = 2 - 1 = 1
// [2,3], range = 3 - 2 = 1
// [1,2,3], range = 3 - 1 = 2
// So the sum of all ranges is 0 + 0 + 0 + 1 + 1 + 2 = 4.
// 
// Example 2:
// 
// Input: nums = [1,3,3]
// Output: 4
// Explanation: The 6 subarrays of nums are the following:
// [1], range = largest - smallest = 1 - 1 = 0
// [3], range = 3 - 3 = 0
// [3], range = 3 - 3 = 0
// [1,3], range = 3 - 1 = 2
// [3,3], range = 3 - 3 = 0
// [1,3,3], range = 3 - 1 = 2
// So the sum of all ranges is 0 + 0 + 0 + 2 + 0 + 2 = 4.
// 
// Example 3:
// 
// Input: nums = [4,-2,-3,4,1]
// Output: 59
// Explanation: The sum of all subarray ranges of nums is 59.
//  
// 
// Constraints:
// 
// 1 <= nums.length <= 1000
// -10^9 <= nums[i] <= 10^9
//  
// 
// Follow-up: Could you find a solution with O(n) time complexity?

import java.util.ArrayDeque;
import java.util.Deque;

class Solution {
    public long subArrayRanges(int[] nums){
        int n;
        int i;
        int mid;
        int left;
        int right;
        long totalSum;
        long count;
        Deque<Integer> stack;

        n = nums.length;
        totalSum = 0L;
        stack = new ArrayDeque<>();

        for (i = 0; i <= n; i++){
            while (!stack.isEmpty() && (i == n || nums[stack.peek()] >= nums[i])){
                mid = stack.pop();
                left = stack.isEmpty() ? -1 : stack.peek();
                right = i;
                count = (long)(mid - left) * (right - mid);
                totalSum -= count * nums[mid];
            }
            stack.push(i);
        }

        stack.clear();

        for (i = 0; i <= n; i++){
            while (!stack.isEmpty() && (i == n || nums[stack.peek()] <= nums[i])){
                mid = stack.pop();
                left = stack.isEmpty() ? -1 : stack.peek();
                right = i;
                count = (long)(mid - left) * (right - mid);
                totalSum += count * nums[mid];
            }
            stack.push(i);
        }
        return totalSum;
    }
}

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).