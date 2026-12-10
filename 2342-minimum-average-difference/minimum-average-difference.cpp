class Solution {
public:
    int minimumAverageDifference(vector<int>& nums) {
        int n = nums.size();
        long long sum = 0;
        for(int i=0; i<n; i++){
            sum+=nums[i];
        }

   
        long long add = 0;
        long long answer = INT_MAX;
        int index =0;
      
        
        for(int i=0; i<n; i++){
             add+=nums[i];

            long long firstAvg = add/(i+1);
            long long lastAvg = (i==n-1)?0 : (sum-add)/(n-i-1);

           
            long long diff = llabs(firstAvg-lastAvg);
           
           if(diff < answer){
            answer = diff;
            index = i;
           }
          
        }

        return index;
        
    }
};