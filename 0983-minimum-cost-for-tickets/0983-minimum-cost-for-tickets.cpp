class Solution {
public:
    int mincostTickets(vector<int>& days, vector<int>& costs) {

        unordered_set<int>st(days.begin(),days.end());

        int last_day=days.back();

     vector<int>t(last_day+1,0);

     t[0]=0;

     //t[i]==is the days of you travel plan...
        for(int i=1; i<=last_day; i++){
  
           //if your not travel
           if(st.find(i)==st.end()){
            t[i]=t[i-1];
            continue;
           }
       t[i]=INT_MAX;

       int day_1pass=costs[0]+t[max(i-1,0)];


       int day_7pass=costs[1]+t[max(i-7,0)];
       

       int day_30pass=costs[2]+t[max(i-30,0)];

       t[i]=min({day_1pass,day_7pass,day_30pass});
       
        }

        return t[last_day];
    }
};