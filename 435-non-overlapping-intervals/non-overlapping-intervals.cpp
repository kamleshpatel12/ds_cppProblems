class Solution {
public:
    int eraseOverlapIntervals(vector<vector<int>>& intervals) {
        sort(intervals.begin(), intervals.end(), [](vector<int>&a, vector<int>&b){
            return a[1] < b[1];
        });

        int start = intervals[0][0];
        int position = intervals[0][1];
        int count  = 0;
        for(int i=1; i<intervals.size(); i++){
              if(position > intervals[i][0]){   // overlapping
                count++;
              }else{
                position = intervals[i][1];
              }
        }
        return count;
    }
};