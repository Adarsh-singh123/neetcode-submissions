class Solution:
    def hasDuplicate(self, nums: List[int]) -> bool:

#    #Brute fource Approach 
#         for i in range(len(nums)): 
#             for j in range(i+1,len(nums)):
#                 if(nums[i]==nums[j]):
#                     return True
#         return False

#Optimal approach
            nums.sort()
            for i in range(len(nums)-1):
                if(nums[i]==nums[i+1]):
                    return True
            return False
#BestApproach
            seen=set()
            for num in nums:
                if num in seen:
                    return True
                seen.append(num)
            return False