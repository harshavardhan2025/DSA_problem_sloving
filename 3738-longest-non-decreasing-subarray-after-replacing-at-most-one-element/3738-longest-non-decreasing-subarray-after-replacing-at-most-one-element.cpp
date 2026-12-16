class Solution {
public:
    int fun1(vector<int> nums) {
        int b = -1, carry = -1, max1 = 0, count = 0;
        for (int i = 0; i < (int)nums.size() - 1; i++) {
            if (nums[i] <= nums[i + 1]) {
                count++;
            } else if (b == -1) {
                b = i + 1;              // fixed index: i + 1 was modified
                carry = nums[i + 1];
                nums[i + 1] = nums[i];
                count++;
            } else {
                max1 = max(max1, count + 1);
                count = 0;
                nums[b] = carry;
                i = b - 1;              // restart right at index b (loop does i++)
                b = -1;
            }
        }
        return max(max1, count + 1);
    }

    int fun2(vector<int> nums) {
        int b = -1, carry = -1, max1 = 0, count = 0;
        for (int i = (int)nums.size() - 1; i >= 1; i--) { 
            if (nums[i] >= nums[i - 1]) {
                count++;
            } else if (b == -1) {
                b = i - 1;             
                carry = nums[i - 1];
                nums[i - 1] = nums[i];
                count++;
            } else {
                max1 = max(max1, count + 1);
                count = 0;
                nums[b] = carry;
                i = b + 1;             
                b = -1;
            }
        }
        return max(max1, count + 1);
    }

    int longestSubarray(vector<int>& nums) {
        if (nums.size() <= 2) return nums.size();
        return max(fun1(nums), fun2(nums));
    }
};
