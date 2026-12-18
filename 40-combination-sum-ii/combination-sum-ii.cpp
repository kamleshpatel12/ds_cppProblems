
class Solution {
public:
    void solve(int start, int target, vector<int>& candidates,
               vector<int>& ds, vector<vector<int>>& ans) {

        // Base case
        if(target == 0) {
            ans.push_back(ds);
            return;
        }

        for(int i = start; i < candidates.size(); i++) {

            // Skip duplicates at the same recursion level
            if(i > start && candidates[i] == candidates[i-1])
                continue;

            // Since array is sorted
            if(candidates[i] > target)
                break;

            // Pick
            ds.push_back(candidates[i]);

            // Explore: each element can be used only once
            solve(i + 1, target - candidates[i],
                  candidates, ds, ans);

            // Undo
            ds.pop_back();
        }
    }

    vector<vector<int>> combinationSum2(vector<int>& candidates, int target) {

        sort(candidates.begin(), candidates.end());

        vector<vector<int>> ans;
        vector<int> ds;

        solve(0, target, candidates, ds, ans);

        return ans;
    }
};
