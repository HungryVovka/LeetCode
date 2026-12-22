// 500. Keyboard Row
// 
// Given an array of strings words, return the words that 
// can be typed using letters of the alphabet on only one 
// row of American keyboard like the image below.
// 
// Note that the strings are case-insensitive, both lowercased 
// and uppercased of the same letter are treated as if they 
// are at the same row.
// 
// In the American keyboard:
// 
// the first row consists of the characters "qwertyuiop",
// the second row consists of the characters "asdfghjkl", and
// the third row consists of the characters "zxcvbnm".
// 
// 
// Example 1:
// 
// Input: words = ["Hello","Alaska","Dad","Peace"]
// 
// Output: ["Alaska","Dad"]
// 
// Explanation:
// 
// Both "a" and "A" are in the 2nd row of the American 
// keyboard due to case insensitivity.
// 
// Example 2:
// 
// Input: words = ["omk"]
// 
// Output: []
// 
// Example 3:
// 
// Input: words = ["adsdf","sfd"]
// 
// Output: ["adsdf","sfd"]
// 
// 
// Constraints:
// 
// 1 <= words.length <= 20
// 1 <= words[i].length <= 100
// words[i] consists of English letters (both lowercase and uppercase). 

#include <ctype.h>      // tolower
#include <stdlib.h>     // malloc 

/**
 * Note: The returned array must be malloced, assume caller calls free().
 */
char** findWords(char** words, int wordsSize, int* returnSize){
    // Индекс: 0 = 'a', 1 = 'b', ..., 25 = 'z'; значение: номер ряда (1, 2 или 3)
    static const char row[26] = {
        // a  b  c  d  e  f  g  h  i  j  k  l  m
           2, 3, 3, 2, 1, 2, 2, 2, 1, 2, 2, 2, 3,
        // n  o  p  q  r  s  t  u  v  w  x  y  z
           3, 1, 1, 1, 1, 2, 1, 1, 3, 1, 3, 1, 3
    };

    char** answer;
    int i;
    int j;
    int count;
    int valid;
    char targetRow;

    answer = (char**)malloc((size_t)wordsSize * sizeof(char*));
    if (answer == NULL){
        *returnSize = 0;
        return NULL;
    }

    count = 0;
    for (i = 0; i < wordsSize; i++){
        targetRow = row[tolower((unsigned char)words[i][0]) - 'a'];
        valid = 1;

        for (j = 1; words[i][j] != '\0'; j++){
            if(row[tolower((unsigned char)words[i][j]) - 'a'] != targetRow){
                valid = 0;
                break;
            }
        }

        if (valid) answer[count++] = words[i];
    }
    *returnSize = count;
    return answer;
}

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).