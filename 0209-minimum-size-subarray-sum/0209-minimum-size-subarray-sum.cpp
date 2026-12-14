class Solution {
public:
    int minSubArrayLen(int target, vector<int>& nums) {
        int minLen = numeric_limits<int>::max();
        int left = 0;
        int curSumm = 0;

        for (int right = 0; right < nums.size(); right++) {
            curSumm += nums[right];

            while (curSumm >= target) {
                if (right - left + 1 < minLen) {
                    minLen = right - left + 1;
                }
                curSumm -= nums[left];
                left++;
            }
        }

        return minLen != numeric_limits<int>::max() ? minLen : 0;        
    }
};