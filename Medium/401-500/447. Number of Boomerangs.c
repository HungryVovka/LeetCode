// 447. Number of Boomerangs
// 
// You are given n points in the plane that are all distinct, 
// where points[i] = [xi, yi]. A boomerang is a tuple 
// of points (i, j, k) such that the distance between i and j 
// equals the distance between i and k (the order of the tuple matters).
// 
// Return the number of boomerangs.
// 
//  
// Example 1:
// 
// Input: points = [[0,0],[1,0],[2,0]]
// Output: 2
// Explanation: The two boomerangs are [[1,0],[0,0],[2,0]] 
// and [[1,0],[2,0],[0,0]].
// 
// Example 2:
// 
// Input: points = [[1,1],[2,2],[3,3]]
// Output: 2
// 
// Example 3:
// 
// Input: points = [[1,1]]
// Output: 0
//  
// 
// Constraints:
// 
// n == points.length
// 1 <= n <= 500
// points[i].length == 2
// -10^4 <= xi, yi <= 10^4
// All the points are unique.

#include <stdlib.h>     // qsort

static int compareInts(const void* a, const void* b){
    int x;
    int y;

    x = *(const int*)a;
    y = *(const int*)b;

    if (x < y) return -1;
    if (x > y) return 1;
    return 0;
}

int numberOfBoomerangs(int** points, int pointsSize, int* pointsColSize){
    int dists[500];
    int i, j;
    int dx, dy;
    int dCount;
    int count;
    int answer;

    (void)pointsColSize;

    if (pointsSize < 3) return 0;

    answer = 0;

    for (i = 0; i < pointsSize; i++){
        dCount = 0;

        for (j = 0; j < pointsSize; j++){
            if (i == j) continue;

            dx = points[i][0] - points[j][0];
            dy = points[i][1] - points[j][1];
            dists[dCount++] = dx * dx + dy * dy;
        }

        qsort(dists, (size_t)dCount, sizeof(int), compareInts);

        count = 1;
        for (j = 1; j < dCount; j++){
            if (dists[j] == dists[j - 1]){
                count++;
            } else {
                answer += count * (count - 1);
                count = 1;
            }
        }
        answer += count * (count - 1);
    }
    return answer;
}

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).