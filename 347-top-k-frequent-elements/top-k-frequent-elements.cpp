class Solution {
public:
    vector<int> topKFrequent(vector<int>& nums, int k) {
      unordered_map<int, int>mp;

        for(int i=0; i<nums.size(); i++){
            mp[nums[i]]++;
        }
      
        priority_queue<pair<int, int>>pq;

        for(auto &p : mp){
            // heap sort by count not by the numbers
            pq.push({p.second, p.first});
        }

        vector<int>result;

         while(k--){
           result.push_back(pq.top().second);
           pq.pop();
        }
        return result;
    }
};