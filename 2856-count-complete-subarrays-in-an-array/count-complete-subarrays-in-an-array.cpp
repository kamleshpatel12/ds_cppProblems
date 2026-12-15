
class Solution {
public:
    int countCompleteSubarrays(vector<int>& nums) {
        unordered_map<int, int> mp;

        // Counting distinct elements in the entire array
        unordered_set<int> st(nums.begin(), nums.end());
        int total = st.size();

        int left = 0;
        int ans = 0;

        for (int right = 0; right < nums.size(); right++) {
            mp[nums[right]]++;

            // Shrink the window while it contains all distinct elements
            while (mp.size() == total) {
                ans += nums.size() - right;

                mp[nums[left]]--;

                if (mp[nums[left]] == 0) {
                    mp.erase(nums[left]);
                }

                left++;
            }
        }

        return ans;
    }
};
