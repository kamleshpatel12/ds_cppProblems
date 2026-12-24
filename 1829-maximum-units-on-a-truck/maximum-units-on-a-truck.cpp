class Solution {
public:
    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
    sort(boxTypes.begin(), boxTypes.end(), [](vector<int>& a, vector<int>& b) {
        return a[1] > b[1];
    });
    int units = 0;
    int size = truckSize;

    for(int i=0; i<boxTypes.size(); i++){
        if(boxTypes[i][0] <= size){
         units += (boxTypes[i][0]*boxTypes[i][1]);
         size -= boxTypes[i][0];
        }else{
            units += (size * boxTypes[i][1]);
            break;
        }

        if(size < 1){
            break;
        }
    }
    return units;
    }
};