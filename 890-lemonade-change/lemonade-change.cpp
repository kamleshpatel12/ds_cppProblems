class Solution {
public:
    bool lemonadeChange(vector<int>& bills) {
        if(bills[0]==10 || bills[0]==20){
            return false;
        }

        int fivecount =0;
        int tencount =0;
        for(int i=0; i<bills.size(); i++){
            if(bills[i]==5){
                fivecount++;
            }
            else if(bills[i]==10){
              if(fivecount<1){
                return false;
              }else{
                fivecount--;
              }
              tencount++;
            }
            else{
                if(fivecount <3 && (fivecount < 1 || tencount < 1)){
                    return false;
                }
                if(tencount>=1 && fivecount>=1){
                    tencount--;
                    fivecount = fivecount-1;
                }
               else if(fivecount >= 3){
                      fivecount = fivecount-3;
                }
            }
        }
        return true;
    }
};