class Solution {
public:
    int singleNumber(vector<int>& nums) {
        int n=nums.size();
     
     /* sort(nums.begin(),nums.end());
      //int ans;
      for(int i=0;i<n;i++){
        if(n==1)
        return nums[0];
        if(i==0 && nums[i]!=nums[i+1])
        return nums[i];
        if(i==n-1 && nums[i-1]!=nums[i])
        return nums[i];
        if(nums[i]!=nums[i+1] && nums[i-1]!=nums[i])
        return nums[i];
        
      }  
      return -1;*/
      int ans=0;
      for(int i=0;i<n;i++){
        ans=ans^nums[i];
     
      }return ans;
    }
};