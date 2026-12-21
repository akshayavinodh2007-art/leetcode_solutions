class Solution {
public:
    int numWaterBottles(int numBottles, int numExchange) {
        int ans=numBottles;
        int n=numBottles;
        int a;
        while(n>=numExchange){
           a=n/numExchange;
           ans+=a;
           n=a+(n%numExchange);
        }
        return ans;
    }
};