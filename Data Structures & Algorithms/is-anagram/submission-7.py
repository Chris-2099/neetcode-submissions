class Solution:
    def isAnagram(self, s: str, t: str) -> bool:
        # edge cases
        if not s or not t:
            return False
        
        if len(s) != len(t):
            return False
        
        # check if anagram
        s1 = "".join(sorted(s))
        s2 = "".join(sorted(t))
        for c1,c2 in zip(s1,s2):
            if c1 != c2:
                return False
        
        return True