class Solution {
public:
    int maximumUniqueSubarray(vector<int>& nums) {
        int i=0;
        int n = nums.size();
        unordered_map<int, int>mp;
        int sum =0;
        int answer =-1;
        for(int j=0; j<n; j++){
            sum+=nums[j];
          while(mp.count(nums[j])==1){
                sum = sum- nums[i];
                mp.erase(nums[i]);
                i++;
            }
            mp[nums[j]]++;
            answer = max(answer, sum);
        }
        return answer;
    }
};