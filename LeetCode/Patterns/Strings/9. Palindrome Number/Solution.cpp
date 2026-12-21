class Solution {
public:
    bool isPalindrome(int x) {
        int a1=x;
        if(x<0)return false;
        long long ans=0;
        while(x>0){
           int a=x%10;
           ans=ans*10+a;
           x=x/10; 
        }
        //if(ans==x)return true;
        //else return false;
        return ans==a1;
    }
};