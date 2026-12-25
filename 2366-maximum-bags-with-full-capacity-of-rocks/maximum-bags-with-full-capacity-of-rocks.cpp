class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int additionalRocks) {
      
        int count  = 0;
        int rockcount = additionalRocks;
        int n = rocks.size();

        vector<int>required(n, 0);

        for(int i=0; i<n; i++){
            required[i] = capacity[i] - rocks[i];
        }

        sort(required.begin(), required.end());


        for(int i=0; i<n; i++){
           
            if(required[i] <= rockcount){
                count++;
                rockcount -= required[i];
            }

            if(rockcount < 0){
                break;
            }
        }

   

        return count;
    }
};