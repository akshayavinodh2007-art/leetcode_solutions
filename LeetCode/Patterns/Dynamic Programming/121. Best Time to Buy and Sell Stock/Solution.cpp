class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int n=prices.size();
        int left=0;
        int max=0;
        for(int i=0;i<n;i++){
        if(prices[left]>prices[i]){
            left=i;}
        else{
        int dif=abs(prices[i]-prices[left]);
        if (dif>max)
        max=dif;
        }
        
        }
        return max;
    }
};