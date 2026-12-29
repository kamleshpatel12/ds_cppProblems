class Solution {
public:
    bool canJump(vector<int>& nums) {
        int n = nums.size();
        int k = 0;

        while (k < n - 1) {
            if (k + nums[k] >= n - 1)
                return true;

            if (nums[k] == 0)
                return false;

            int bestIndex = k;
            int maxReach = k;

            for (int i = k + 1; i <= k + nums[k] && i < n; i++) {
                if (i + nums[i] > maxReach) {
                    maxReach = i + nums[i];
                    bestIndex = i;
                }
            }

            k = bestIndex;
        }

        return true;
    }
};