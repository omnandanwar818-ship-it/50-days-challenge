//time: 0(n)
//space: 0(n)
class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int n=nums.size();
        if(n==0) return 0;

        vector<int>maxdp(n);
        vector<int>mindp(n);

        maxdp[0]=nums[0];
        mindp[0]=nums[0];
        int ans=nums[0];

        for(int i=1; i<n; i++){
     
     int curr=nums[i];
     int con_1=curr;
     int con_2=maxdp[i-1]*curr;
     int con_3=mindp[i-1]*curr;

     maxdp[i]=max({con_1,con_2,con_3});
     mindp[i]=min({con_1,con_2,con_3});

     ans=max(ans,maxdp[i]);
        }
        return ans;
      
    }
};