class Solution {
public:
    int differenceOfSum(vector<int>& nums) {
      int eleSum = 0, digitSum = 0;

        for (int x : nums) {
            eleSum += x;

            string s = to_string(x);
            for (char c : s)
                digitSum += c - '0';     // character to digit
        }

        return abs(eleSum - digitSum);

    }
};