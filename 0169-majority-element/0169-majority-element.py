class Solution(object):
    def majorityElement(self, nums):
        nums.sort()
        count = 1
        max_count = 1
        majority = nums[0]
        for i in range(1, len(nums)):
            if nums[i] == nums[i-1]:
                count += 1
            else:
                count = 1
            if count > max_count:
                max_count = count
                majority = nums[i]
        return majority