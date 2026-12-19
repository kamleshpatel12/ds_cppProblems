class Solution {
public:
     int digit(int n, int digitSum){
       
        while(n!=0){
        int rem = n%10;
        digitSum += rem;
        n /=10;
        }

        return digitSum;


     }


    int differenceOfSum(vector<int>& nums) {
        int eleSum = 0;
        for(int x : nums){
            eleSum +=x;
        }
     
      int digitSum = 0;

      for(int x : nums){
        if(x/10 >= 1){
           digitSum += digit(x, 0);
        }
        else
        digitSum +=x;
      }

      return abs(digitSum-eleSum);

    }
};