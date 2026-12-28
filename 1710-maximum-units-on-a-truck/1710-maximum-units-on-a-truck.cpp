class Solution {
public:
  static bool compare(vector<int>&a,vector<int>&b){
    return a[1]>b[1];
  }

    int maximumUnits(vector<vector<int>>& boxTypes, int truckSize) {
        sort(boxTypes.begin(),boxTypes.end(),compare);
     int maxunit=0;
        for(auto& box: boxTypes){
     int count=box[0];
     int unitperbox=box[1];

     if(count<=truckSize){
   maxunit+=count*unitperbox;
   truckSize-=count;
     }else{
        maxunit+=truckSize*unitperbox;
        break;
     }
        }
        return maxunit;
    }
};