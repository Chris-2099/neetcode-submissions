class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:
        if not nums:
            return False 

        numSet = set(nums)
        if len(nums) == len(numSet):
            return False
        return True