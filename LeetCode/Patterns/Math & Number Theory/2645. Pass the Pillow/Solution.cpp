class Solution {
public:
    int passThePillow(int n, int time) {
       int step=n-1;
       int round=time/step;
       int rem=time%step;
       if(round%2==0)
       return rem+1;
       return n-rem;
    }
};