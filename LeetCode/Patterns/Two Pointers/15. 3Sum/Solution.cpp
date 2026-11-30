class Solution {
public:
    vector<vector<int>> threeSum(vector<int>& nums) {
        int n=nums.size();
        vector<vector<int>>ans;
        sort(nums.begin(),nums.end());
        int sum=0;
        for(int i=0;i<n;i++){
           int left=i+1;
           int right=n-1;
           while(left<right){ 
            sum=nums[i]+nums[left]+nums[right];
           if(sum==0){
           ans.push_back({nums[i],nums[left],nums[right]});
           break;}
           else if(sum<0)
           left++;
           else
           right--;}
        }
        return ans;
    }
};