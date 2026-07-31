class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        visited =set()
        l=len(nums)
        if l in range(0,100000):
             for i in nums:
                if i in visited:
                    return True
                else:
                    visited.add(i)
             return False


                   
        

        