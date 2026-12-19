// 85. Maximal Rectangle
// 
// Given a rows x cols binary matrix filled with 0's and 1's, 
// find the largest rectangle containing only 1's and return its area.
// 
// 
// Example 1:
// 
// Input: matrix = [["1","0","1","0","0"],
// ["1","0","1","1","1"],["1","1","1","1","1"],
// ["1","0","0","1","0"]]
// Output: 6
// Explanation: The maximal rectangle is shown in the above picture.
// 
// Example 2:
// 
// Input: matrix = [["0"]]
// Output: 0
// 
// Example 3:
// 
// Input: matrix = [["1"]]
// Output: 1
//  
// 
// Constraints:
// 
// rows == matrix.length
// cols == matrix[i].length
// 1 <= rows, cols <= 200
// matrix[i][j] is '0' or '1'.

#include <stdlib.h>         // calloc, malloc, free

static int largestRectangleInHistogram(const int* heights, int cols, int* stack){
    int top;
    int maxArea;
    int i;
    int currentHeight;
    int h;
    int w;
    int area;

    top = -1;
    maxArea = 0;

    for (i = 0; i <= cols; i++){
        currentHeight = (i == cols) ? 0 : heights[i];
        while (top >= 0 && currentHeight < heights[stack[top]]){
            h = heights[stack[top--]];
            w = (top == -1) ? i : (i - stack[top] - 1);
            area = h * w;
            if (area > maxArea){
                maxArea = area;
            }
        }
        stack[++top] = i;
    }
    return maxArea;
}

int maximalRectangle(char** matrix, int matrixSize, int* matrixColSize){
    int cols;
    int* heights;
    int* stack;
    int maxArea;
    int r;
    int c;
    int area;

    if (matrixSize == 0 || matrixColSize[0] == 0) return 0;

    cols = matrixColSize[0];
    heights = (int*)calloc(cols, sizeof(int));
    stack = (int*)malloc((cols + 1) * sizeof(int));
    maxArea = 0;

    for (r = 0; r < matrixSize; r++){
        for (c = 0; c < cols; c++){
            if (matrix[r][c] == '1'){
                heights[c] += 1;
            } else {
                heights[c] = 0;
            }
        }

        area = largestRectangleInHistogram(heights, cols, stack);
        if (area > maxArea) maxArea = area;
    }

    free(heights);
    free(stack);
    return maxArea;
}

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).