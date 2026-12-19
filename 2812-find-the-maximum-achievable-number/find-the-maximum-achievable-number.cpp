class Solution {
public:
    int theMaximumAchievableX(int num, int t) {
        if (1<=num && t<=50){
            int x=num+2*t;
            return x;
        }
        return 0;
    }
};