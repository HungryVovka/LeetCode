# 2060. Check if an Original String Exists Given Two Encoded Strings
# 
# An original string, consisting of lowercase English letters, 
# can be encoded by the following steps:
# 
# Arbitrarily split it into a sequence of some number of 
# non-empty substrings.
# Arbitrarily choose some elements (possibly none) of the 
# sequence, and replace each with its length (as a numeric string).
# Concatenate the sequence as the encoded string.
# 
# For example, one way to encode an original string 
# "abcdefghijklmnop" might be:
# 
# Split it as a sequence: ["ab", "cdefghijklmn", "o", "p"].
# Choose the second and third elements to be replaced by their 
# lengths, respectively. The sequence becomes ["ab", "12", "1", "p"].
# Concatenate the elements of the sequence to get 
# the encoded string: "ab121p".
# 
# Given two encoded strings s1 and s2, consisting 
# of lowercase English letters and digits 1-9 (inclusive), 
# return true if there exists an original string that could 
# be encoded as both s1 and s2. Otherwise, return false.
# 
# Note: The test cases are generated such that the number 
# of consecutive digits in s1 and s2 does not exceed 3.
# 
# 
# Example 1:
# 
# Input: s1 = "internationalization", s2 = "i18n"
# Output: true
# Explanation: It is possible that "internationalization" was the original string.
# - "internationalization" 
#   -> Split:       ["internationalization"]
#   -> Do not replace any element
#   -> Concatenate:  "internationalization", which is s1.
# - "internationalization"
#   -> Split:       ["i", "nternationalizatio", "n"]
#   -> Replace:     ["i", "18",                 "n"]
#   -> Concatenate:  "i18n", which is s2
# 
# Example 2:
# 
# Input: s1 = "l123e", s2 = "44"
# Output: true
# Explanation: It is possible that "leetcode" was the original string.
# - "leetcode" 
#   -> Split:      ["l", "e", "et", "cod", "e"]
#   -> Replace:    ["l", "1", "2",  "3",   "e"]
#   -> Concatenate: "l123e", which is s1.
# - "leetcode" 
#   -> Split:      ["leet", "code"]
#   -> Replace:    ["4",    "4"]
#   -> Concatenate: "44", which is s2.
# 
# Example 3:
# 
# Input: s1 = "a5b", s2 = "c5b"
# Output: false
# Explanation: It is impossible.
# - The original string encoded as s1 must start with the letter 'a'.
# - The original string encoded as s2 must start with the letter 'c'.
# 
# 
# Constraints:
# 
# 1 <= s1.length, s2.length <= 40
# s1 and s2 consist of digits 1-9 (inclusive), and 
# lowercase English letters only.
# The number of consecutive digits in s1 and s2 does not exceed 3.

class Solution(object):
    def _get_possible_numbers(self, s, start, limit):
        results = []
        k = 0
        num = 0

        k = start
        num = 0

        while k < limit and '0' <= s[k] <= '9':
            num = num * 10 + (ord(s[k]) - ord('0'))
            k += 1
            results.append((k, num))
        return results

    def _dfs(self, i, j, diff, s1, s2, n1, n2, visited):
        state = None
        candidates = []
        next_idx = 0
        num = 0
        idx = 0

        if i == n1 and j == n2:
            if diff == 0:
                return True
            return False

        state = (i, j, diff)
        if state in visited:
            return False
        visited.add(state)

        if i < n1 and '0' <= s1[i] <= '9':
            candidates = self._get_possible_numbers(s1, i, n1)
            for idx in range(len(candidates)):
                next_idx = candidates[idx][0]
                num = candidates[idx][1]
                if self._dfs(next_idx, j, diff + num, s1, s2, n1, n2, visited):
                    return True
            return False

        if j < n2 and '0' <= s2[j] <= '9':
            candidates = self._get_possible_numbers(s2, j, n2)
            for idx in range(len(candidates)):
                next_idx = candidates[idx][0]
                num = candidates[idx][1]
                if self._dfs(i, next_idx, diff - num, s1, s2, n1, n2, visited):
                    return True
            return False

        if diff == 0:
            if i < n1 and j < n2 and s1[i] == s2[j]:
                return self._dfs(i + 1, j + 1, 0, s1, s2, n1, n2, visited)
        elif diff > 0:
            if j < n2:
                return self._dfs(i, j + 1, diff - 1, s1, s2, n1, n2, visited)
        else:
            if i < n1:
                return self._dfs(i + 1, j, diff + 1, s1, s2, n1, n2, visited)

        return False

    def possiblyEquals(self, s1, s2):
        """
        :type s1: str
        :type s2: str
        :rtype: bool
        """
        n1 = 0
        n2 = 0
        visited = set()
        answer = False

        n1 = len(s1)
        n2 = len(s2)

        answer = self._dfs(0, 0, 0, s1, s2, n1, n2, visited)
        return answer

# Tasks are the property of LeetCode (https://leetcode.com/) 
# and users of this resource.
# 
# All solution code in this repository 
# is the personal property of Vladimir Rukavishnikov
# (vladimirrukavishnikovmail@gmail.com).