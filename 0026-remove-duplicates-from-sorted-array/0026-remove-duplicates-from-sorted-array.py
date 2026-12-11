class Solution:
    def removeDuplicates(self, nums: list[int]) -> int:
        n=len(nums)
        if not nums:
            return 0
        k=1
        for i in range(1,n):
            if nums[i]!=nums[i-1]:
                nums[k]=nums[i]
                k+=1
        return k
        

# Synced seamlessly with LeetHub Pro
# Pro features: https://bit.ly/leethubpro | Free version: https://bit.ly/leethubv4
# Get it here: https://chromewebstore.google.com/detail/bcilpkkbokcopmabingnndookdogmbna