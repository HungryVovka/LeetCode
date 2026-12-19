// 1961. Check If String Is a Prefix of Array
// 
// Given a string s and an array of strings words, determine 
// whether s is a prefix string of words.
// 
// A string s is a prefix string of words if s can be made 
// by concatenating the first k strings in words for some 
// positive k no larger than words.length.
// 
// Return true if s is a prefix string of words, or false otherwise.
// 
// 
// Example 1:
// 
// Input: s = "iloveleetcode", words = ["i","love","leetcode","apples"]
// Output: true
// Explanation:
// s can be made by concatenating "i", "love", and "leetcode" together.
// 
// Example 2:
// 
// Input: s = "iloveleetcode", words = ["apples","i","love","leetcode"]
// Output: false
// Explanation:
// It is impossible to make s using a prefix of arr.
// 
// 
// Constraints:
// 
// 1 <= words.length <= 100
// 1 <= words[i].length <= 20
// 1 <= s.length <= 1000
// words[i] and s consist of only lowercase English letters.

#include <stdbool.h>        // bool, true, false

bool isPrefixString(char* s, char** words, int wordsSize){
    int i, j;
    int pos;
    pos = 0;
    for (i = 0; i < wordsSize; i++){
        for (j = 0; words[i][j] != '\0'; j++){
            if (s[pos] == '\0' || s[pos] != words[i][j]) return false;
            pos++;
        }
        if (s[pos] == '\0') return true;
    }
    return false;
}

// Tasks are the property of LeetCode (https://leetcode.com/) 
// and users of this resource.
// 
// All solution code in this repository 
// is the personal property of Vladimir Rukavishnikov
// (vladimirrukavishnikovmail@gmail.com).