class Solution:
    def toDict(self, s: str) -> dict:
        d = {}
        for i in s:
            d[i] = d.get(i, 0) + 1
        return d          

    def isAnagram(self, s: str, t: str) -> bool:
        return self.toDict(s) == self.toDict(t)