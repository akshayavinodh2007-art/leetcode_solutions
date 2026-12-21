class Solution {
public:
    int mirrorDistance(int n) {
        int a=n;
        int ans=0;
        while(n>0){
            int a = n%10;
            ans=ans*10+a;
            n=n/10;
        }
        return abs(ans-a);
    }
};