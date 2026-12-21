class Solution {
public:
    int passThePillow(int n, int time) {
        int ans;
     if(n>time){
        ans= time+1;
     } 
     else{
        ans=(time-n)+1;
        ans=n-ans;
     }
     return ans;
    }
};