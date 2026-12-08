class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
        int n=nums.size();

        vector<int>a(n);
        vector<int>b(n);
        vector<int>ans(n);

        a[0]=1;
        b[n-1]=1;

        for(int i=1;i<n;i++){
            a[i]=a[i-1]*nums[i-1];
        }

        for(int i=n-2;i>=0;i--){
            b[i]=b[i+1]*nums[i+1];
        }

        for(int i=0;i<n;i++){
            ans[i]=a[i]*b[i];
        }

        return ans;
    }
};