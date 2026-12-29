class Solution {
public:
    int maximumBags(vector<int>& capacity, vector<int>& rocks, int additionalRocks) {
        int n=capacity.size();
        vector<int>required(n,0);

        for(int i=0; i<n; i++){
            int capacity_rock=capacity[i];
            int currently_rocks=rocks[i];
            int required_rock=capacity_rock-currently_rocks;
            required[i]=required_rock;
        }
        sort(required.begin(),required.end());

        int count=0; 

        for(int i=0; i<n; i++){
            if(required[i]==0){
                count++;
            }else{
                if(additionalRocks>=required[i]){
                    additionalRocks-=required[i];
                    count++;
                }else{
                    break;
                }
            }
        }
        return count;
    }
};